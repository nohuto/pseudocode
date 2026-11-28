/*
 * XREFs of sub_1800B67C0 @ 0x1800B67C0
 * Callers:
 *     sub_18000D86C @ 0x18000D86C (sub_18000D86C.c)
 *     sub_18000DA74 @ 0x18000DA74 (sub_18000DA74.c)
 *     sub_18000DB2C @ 0x18000DB2C (sub_18000DB2C.c)
 *     sub_18000DE50 @ 0x18000DE50 (sub_18000DE50.c)
 *     sub_180021D00 @ 0x180021D00 (sub_180021D00.c)
 *     sub_1800294FC @ 0x1800294FC (sub_1800294FC.c)
 *     sub_1800297B0 @ 0x1800297B0 (sub_1800297B0.c)
 *     sub_1800D2EEC @ 0x1800D2EEC (sub_1800D2EEC.c)
 *     sub_1800D3160 @ 0x1800D3160 (sub_1800D3160.c)
 *     sub_1800E8EB4 @ 0x1800E8EB4 (sub_1800E8EB4.c)
 *     sub_180100350 @ 0x180100350 (sub_180100350.c)
 *     sub_180104514 @ 0x180104514 (sub_180104514.c)
 *     sub_1801054B8 @ 0x1801054B8 (sub_1801054B8.c)
 *     sub_180108A24 @ 0x180108A24 (sub_180108A24.c)
 *     sub_180329430 @ 0x180329430 (sub_180329430.c)
 *     sub_1803296A0 @ 0x1803296A0 (sub_1803296A0.c)
 *     sub_18040B300 @ 0x18040B300 (sub_18040B300.c)
 *     sub_18040CC70 @ 0x18040CC70 (sub_18040CC70.c)
 *     sub_18040F2C0 @ 0x18040F2C0 (sub_18040F2C0.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_180415CC0 @ 0x180415CC0 (sub_180415CC0.c)
 *     sub_180417050 @ 0x180417050 (sub_180417050.c)
 *     sub_18050E02C @ 0x18050E02C (sub_18050E02C.c)
 *     sub_18050E3F4 @ 0x18050E3F4 (sub_18050E3F4.c)
 * Callees:
 *     sub_1800B6810 @ 0x1800B6810 (sub_1800B6810.c)
 */

__int64 __fastcall sub_1800B67C0(
        HINSTANCE a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        HWND a5,
        DirectUI::DUIXmlParser *a6)
{
  *(_QWORD *)a6 = 0LL;
  if ( (a3 & 1) != 0 )
    return sub_1800B6810(
             (_DWORD)a1,
             a2,
             (unsigned int)sub_1800BBA80,
             (_DWORD)a5,
             (__int64)a6,
             (__int64)sub_1800BBA80,
             0LL);
  else
    return sub_1800254B0(a1, a2, a3, a5, a6);
}
