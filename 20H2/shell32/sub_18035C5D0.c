/*
 * XREFs of sub_18035C5D0 @ 0x18035C5D0
 * Callers:
 *     sub_18035C6C0 @ 0x18035C6C0 (sub_18035C6C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18035C5D0(_DWORD *a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = a1[2]-- == 1;
  result = (unsigned int)a1[2];
  if ( v1 )
  {
    *(_QWORD *)a1 = off_1805BE3F0;
    sub_180111ECC(a1);
    return 0LL;
  }
  return result;
}
