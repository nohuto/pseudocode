/*
 * XREFs of sub_1801D9BC8 @ 0x1801D9BC8
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 *     sub_1802A1598 @ 0x1802A1598 (sub_1802A1598.c)
 *     sub_180340138 @ 0x180340138 (sub_180340138.c)
 *     sub_180391500 @ 0x180391500 (sub_180391500.c)
 *     sub_180391860 @ 0x180391860 (sub_180391860.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 *     sub_180394600 @ 0x180394600 (sub_180394600.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 *     sub_180398D68 @ 0x180398D68 (sub_180398D68.c)
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 *     sub_1803E94F0 @ 0x1803E94F0 (sub_1803E94F0.c)
 *     sub_1803EB460 @ 0x1803EB460 (sub_1803EB460.c)
 *     sub_180467498 @ 0x180467498 (sub_180467498.c)
 *     sub_1804676F4 @ 0x1804676F4 (sub_1804676F4.c)
 *     sub_180467BD0 @ 0x180467BD0 (sub_180467BD0.c)
 *     sub_1804694F0 @ 0x1804694F0 (sub_1804694F0.c)
 *     sub_180469FE0 @ 0x180469FE0 (sub_180469FE0.c)
 *     sub_18046A09C @ 0x18046A09C (sub_18046A09C.c)
 *     sub_18046AA7C @ 0x18046AA7C (sub_18046AA7C.c)
 *     sub_18046ACD0 @ 0x18046ACD0 (sub_18046ACD0.c)
 *     sub_18046AE30 @ 0x18046AE30 (sub_18046AE30.c)
 *     sub_18046B130 @ 0x18046B130 (sub_18046B130.c)
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 *     sub_18046C010 @ 0x18046C010 (sub_18046C010.c)
 *     sub_18046C1E0 @ 0x18046C1E0 (sub_18046C1E0.c)
 *     sub_18046E00C @ 0x18046E00C (sub_18046E00C.c)
 *     sub_18046F20C @ 0x18046F20C (sub_18046F20C.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 *     sub_18056213C @ 0x18056213C (sub_18056213C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801D9BC8(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
