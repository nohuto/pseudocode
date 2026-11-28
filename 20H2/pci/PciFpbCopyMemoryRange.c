/*
 * XREFs of PciFpbCopyMemoryRange @ 0x1C0065F28
 * Callers:
 *     PciFpbCopyResourceDescriptor @ 0x1C0064E8C (PciFpbCopyResourceDescriptor.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C00202E4 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C002038C (PciFpbGetNextMemoryRange.c)
 *     PciFpbAddMemoryRange @ 0x1C0065DC8 (PciFpbAddMemoryRange.c)
 *     PciFpbDestroyMemoryRangeList @ 0x1C006609C (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbCopyMemoryRange(_QWORD *a1, _QWORD *a2)
{
  int v4; // esi
  __int64 *v5; // rdi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  a2[1] = a2;
  *a2 = a2;
  PciFpbGetFirstMemoryRange(a1, &v7);
  while ( 1 )
  {
    v5 = (__int64 *)v7;
    if ( !v7 )
      return 0LL;
    v4 = PciFpbAddMemoryRange(a2, *(_QWORD *)(v7 + 24));
    if ( v4 < 0 )
      break;
    PciFpbGetNextMemoryRange((__int64)a1, v5, &v7, 0);
  }
  PciFpbDestroyMemoryRangeList(a2);
  return (unsigned int)v4;
}
