/*
 * XREFs of sub_18008B168 @ 0x18008B168
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001B344 @ 0x18001B344 (sub_18001B344.c)
 *     sub_18001B488 @ 0x18001B488 (sub_18001B488.c)
 *     sub_180034060 @ 0x180034060 (sub_180034060.c)
 *     sub_18003578C @ 0x18003578C (sub_18003578C.c)
 *     sub_180035AEC @ 0x180035AEC (sub_180035AEC.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_180087B20 @ 0x180087B20 (sub_180087B20.c)
 *     sub_180087B74 @ 0x180087B74 (sub_180087B74.c)
 *     sub_180087BC0 @ 0x180087BC0 (sub_180087BC0.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     sub_18009D3FC @ 0x18009D3FC (sub_18009D3FC.c)
 *     sub_1800A3F00 @ 0x1800A3F00 (sub_1800A3F00.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800ADD00 @ 0x1800ADD00 (sub_1800ADD00.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800EA6FC @ 0x1800EA6FC (sub_1800EA6FC.c)
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800ED258 @ 0x1800ED258 (sub_1800ED258.c)
 *     sub_1800FF660 @ 0x1800FF660 (sub_1800FF660.c)
 *     sub_1800FF760 @ 0x1800FF760 (sub_1800FF760.c)
 *     sub_1801031C8 @ 0x1801031C8 (sub_1801031C8.c)
 *     sub_18010BEBC @ 0x18010BEBC (sub_18010BEBC.c)
 *     sub_18055A748 @ 0x18055A748 (sub_18055A748.c)
 *     sub_18055A7A8 @ 0x18055A7A8 (sub_18055A7A8.c)
 *     sub_18055A820 @ 0x18055A820 (sub_18055A820.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055A940 @ 0x18055A940 (sub_18055A940.c)
 *     sub_18055A9C0 @ 0x18055A9C0 (sub_18055A9C0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 *     sub_18055AA70 @ 0x18055AA70 (sub_18055AA70.c)
 *     sub_18055ABA8 @ 0x18055ABA8 (sub_18055ABA8.c)
 *     sub_18055AC18 @ 0x18055AC18 (sub_18055AC18.c)
 *     sub_18055AC88 @ 0x18055AC88 (sub_18055AC88.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 *     sub_18055AD80 @ 0x18055AD80 (sub_18055AD80.c)
 *     sub_18055AE44 @ 0x18055AE44 (sub_18055AE44.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 *     sub_18055AF18 @ 0x18055AF18 (sub_18055AF18.c)
 *     sub_18055AFB0 @ 0x18055AFB0 (sub_18055AFB0.c)
 *     sub_18055B008 @ 0x18055B008 (sub_18055B008.c)
 *     sub_18055B08C @ 0x18055B08C (sub_18055B08C.c)
 *     sub_18055B120 @ 0x18055B120 (sub_18055B120.c)
 *     sub_18055B178 @ 0x18055B178 (sub_18055B178.c)
 *     sub_18055B208 @ 0x18055B208 (sub_18055B208.c)
 *     sub_18055B2E0 @ 0x18055B2E0 (sub_18055B2E0.c)
 *     sub_18055B358 @ 0x18055B358 (sub_18055B358.c)
 *     sub_18055B3A8 @ 0x18055B3A8 (sub_18055B3A8.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 * Callees:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 */

FARPROC __fastcall sub_18008B168(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = qword_1806D7530;
  if ( qword_1806D7530 || (result = (FARPROC)sub_18008B32C(), (v4 = qword_1806D7530) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
