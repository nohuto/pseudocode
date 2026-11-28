/*
 * XREFs of NtfsUpdateNonpagedFcbForModification @ 0x1C0042AE4
 * Callers:
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049B20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateNonpagedFcbForModification(__int64 a1, unsigned int a2, __int64 a3)
{
  __int16 v5; // cx
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // ax

  if ( a3 )
  {
    v5 = *(_WORD *)(a3 + 4);
    v6 = (a2 >> 11) & 1 | 2;
    if ( (a2 & 0x200) == 0 )
      v6 = (a2 >> 11) & 1;
    v7 = v6 | 4;
    if ( (a2 & 0x400) == 0 )
      v7 = v6;
    if ( (unsigned __int16)(v7 & v5) != v7 )
      _InterlockedOr16((volatile signed __int16 *)(a3 + 4), v7);
  }
  *(_DWORD *)(a1 + 80) |= 0x1000u;
}
