/*
 * XREFs of sub_1803B00A0 @ 0x1803B00A0
 * Callers:
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1805157CC @ 0x1805157CC (sub_1805157CC.c)
 */

HLOCAL __fastcall sub_1803B00A0(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  void *v6; // rbx
  HLOCAL result; // rax

  v4 = a3;
  v5 = sub_1805157CC(a3);
  v6 = (void *)v5;
  if ( v5 )
    v4 = v5;
  result = (HLOCAL)sub_180055790(a1, 260LL, v4);
  if ( v6 )
    return LocalFree(v6);
  return result;
}
