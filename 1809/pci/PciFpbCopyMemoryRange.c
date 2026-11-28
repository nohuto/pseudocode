/*
 * XREFs of PciFpbCopyMemoryRange @ 0x1C005BE00
 * Callers:
 *     PciFpbCopyResourceDescriptor @ 0x1C005AF40 (PciFpbCopyResourceDescriptor.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x1C001A644 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C001A6EC (PciFpbGetNextMemoryRange.c)
 *     PciFpbAddMemoryRange @ 0x1C005BCA4 (PciFpbAddMemoryRange.c)
 *     PciFpbDestroyMemoryRangeList @ 0x1C005BF68 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbCopyMemoryRange(_QWORD *a1, _QWORD *a2)
{
  int v4; // esi
  __int64 *v5; // rdi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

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
