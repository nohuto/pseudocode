/*
 * XREFs of sub_180006ADC @ 0x180006ADC
 * Callers:
 *     sub_180006824 @ 0x180006824 (sub_180006824.c)
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1801F3690 @ 0x1801F3690 (sub_1801F3690.c)
 *     sub_1802921C8 @ 0x1802921C8 (sub_1802921C8.c)
 *     sub_180292320 @ 0x180292320 (sub_180292320.c)
 *     sub_180292E50 @ 0x180292E50 (sub_180292E50.c)
 *     sub_1802B63E4 @ 0x1802B63E4 (sub_1802B63E4.c)
 *     sub_1802B64F0 @ 0x1802B64F0 (sub_1802B64F0.c)
 *     sub_1802BA188 @ 0x1802BA188 (sub_1802BA188.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_180330460 @ 0x180330460 (sub_180330460.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_18039FBE0 @ 0x18039FBE0 (sub_18039FBE0.c)
 *     sub_1803A2548 @ 0x1803A2548 (sub_1803A2548.c)
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 *     sub_18045B34C @ 0x18045B34C (sub_18045B34C.c)
 *     sub_18045B418 @ 0x18045B418 (sub_18045B418.c)
 *     sub_18045B5A0 @ 0x18045B5A0 (sub_18045B5A0.c)
 *     sub_18045B7B0 @ 0x18045B7B0 (sub_18045B7B0.c)
 *     sub_18045CCF8 @ 0x18045CCF8 (sub_18045CCF8.c)
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 *     sub_1804608D8 @ 0x1804608D8 (sub_1804608D8.c)
 *     sub_180460C78 @ 0x180460C78 (sub_180460C78.c)
 *     sub_180460D68 @ 0x180460D68 (sub_180460D68.c)
 *     sub_18048EDEC @ 0x18048EDEC (sub_18048EDEC.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

__int64 __fastcall sub_180006ADC(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_180069B90(v3);
    *a1 = 0LL;
  }
  return result;
}
