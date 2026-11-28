/*
 * XREFs of sub_18000D720 @ 0x18000D720
 * Callers:
 *     sub_18000D150 @ 0x18000D150 (sub_18000D150.c)
 *     sub_18002CDE0 @ 0x18002CDE0 (sub_18002CDE0.c)
 *     sub_18057CC50 @ 0x18057CC50 (sub_18057CC50.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_18000D720(__int64 a1, int a2)
{
  const wchar_t *result; // rax
  int v3; // edx

  result = 0LL;
  v3 = a2 - 1;
  if ( !v3 )
    return L"BannerV1";
  if ( v3 == 1 )
    return L"BannerKFM";
  return result;
}
