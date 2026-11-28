/*
 * XREFs of NtfsGetReadReservedStack @ 0x1C004B55C
 * Callers:
 *     NtfsCommonReadOnNewStack @ 0x1C00309A8 (NtfsCommonReadOnNewStack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetReadReservedStack(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx

  v2 = *(_QWORD *)(a1 + 168);
  v3 = *(_DWORD *)(v2 + 8);
  if ( v3 )
  {
    if ( v3 == 6 )
    {
      v4 = 5;
    }
    else
    {
      v4 = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v2 + 104) + 64LL)) != 0;
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL
        || *(_QWORD *)(a1 + 16) && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 168) + 112LL)) )
      {
        v4 |= 2u;
      }
    }
  }
  else
  {
    v4 = 4;
  }
  return NtfsReserveStackRead[v4];
}
