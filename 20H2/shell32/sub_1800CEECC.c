/*
 * XREFs of sub_1800CEECC @ 0x1800CEECC
 * Callers:
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 * Callees:
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_1800CEF70 @ 0x1800CEF70 (sub_1800CEF70.c)
 *     sub_1800CF100 @ 0x1800CF100 (sub_1800CF100.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18027E188 @ 0x18027E188 (sub_18027E188.c)
 */

__int64 __fastcall sub_1800CEECC(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // rax
  void *v9; // rbx

  result = sub_1801119B0(136LL, &unk_1806D9678);
  if ( result )
  {
    result = sub_1800CF100(result);
    v9 = (void *)result;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)sub_1800CEF70((int)v9 + 8, a1, a2, a3, a4) < 0 )
      return sub_18027E188(v9);
    result = sub_180051E80(a1, (__int64)v9);
    if ( !(_DWORD)result )
      return sub_18027E188(v9);
  }
  return result;
}
