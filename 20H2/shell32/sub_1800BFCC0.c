/*
 * XREFs of sub_1800BFCC0 @ 0x1800BFCC0
 * Callers:
 *     sub_1800BFC00 @ 0x1800BFC00 (sub_1800BFC00.c)
 *     sub_1801346D0 @ 0x1801346D0 (sub_1801346D0.c)
 *     sub_1801346E0 @ 0x1801346E0 (sub_1801346E0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800BFCC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_18059C4B8;
    *((_QWORD *)a1 + 2) = off_18059C488;
    *((_QWORD *)a1 + 3) = off_18059C468;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
