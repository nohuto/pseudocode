/*
 * XREFs of sub_1800E45D0 @ 0x1800E45D0
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 */

__int64 __fastcall sub_1800E45D0(__int64 a1, const WCHAR *a2)
{
  __int64 result; // rax
  void *v5; // rax

  result = sub_1800E5400();
  if ( (int)result >= 0 )
  {
    v5 = *(void **)(a1 + 72);
    if ( v5 )
      return sub_1800E4B0C(a1, a2, v5, 1, 1);
    else
      return 2147500037LL;
  }
  return result;
}
