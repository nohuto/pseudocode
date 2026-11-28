/*
 * XREFs of PciFpbGetNextMemoryRange @ 0x1C002038C
 * Callers:
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x1C00202FC (PciFpbGetFirstMemoryRangeStartAtHint.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1C0064460 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C0065DC8 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0065F28 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C0065FB8 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetNextMemoryRange(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = 0LL;
  if ( a4 )
  {
    v5 = a2[1];
    if ( v5 != a1 )
      result = v5;
  }
  else if ( *a2 != a1 )
  {
    result = *a2;
  }
  *a3 = result;
  return result;
}
