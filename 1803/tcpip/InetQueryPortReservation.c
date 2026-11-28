/*
 * XREFs of InetQueryPortReservation @ 0x1C01A60B8
 * Callers:
 *     InetGetAllPortReservationParameters @ 0x1C01A5A10 (InetGetAllPortReservationParameters.c)
 * Callees:
 *     FindExclusion @ 0x1C01A82B4 (FindExclusion.c)
 */

bool __fastcall InetQueryPortReservation(PERESOURCE Resource, __int64 a2, _WORD *a3, unsigned int *a4)
{
  __int64 Exclusion; // rax
  __int64 v9; // rbx
  struct _KPROCESS *v10; // rcx
  unsigned int ProcessId; // eax

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  Exclusion = FindExclusion(Resource[1].ExclusiveWaiters, a2);
  v9 = Exclusion;
  if ( Exclusion && (*(_BYTE *)(Exclusion + 16) & 2) != 0 )
  {
    if ( a3 )
    {
      *a3 = __ROR2__(*(_WORD *)(Exclusion + 8), 8);
      a3[1] = *(_WORD *)(Exclusion + 10) - *(_WORD *)(Exclusion + 8);
    }
    if ( a4 )
    {
      v10 = *(struct _KPROCESS **)(Exclusion + 32);
      if ( v10 )
        ProcessId = (unsigned int)PsGetProcessId(v10);
      else
        ProcessId = 0;
      *a4 = ProcessId;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v9 != 0;
}
