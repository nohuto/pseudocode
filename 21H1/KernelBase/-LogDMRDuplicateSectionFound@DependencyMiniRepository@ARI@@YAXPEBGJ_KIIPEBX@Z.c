/*
 * XREFs of ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E73B8
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A174 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x1800E728C (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  _WORD v6[8]; // [rsp+30h] [rbp-28h] BYREF

  v6[0] = (unsigned __int8)a5;
  v6[1] = BYTE1(a5);
  v6[2] = BYTE2(a5);
  v6[4] = 0;
  v6[3] = HIBYTE(a5);
  ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
    this,
    (const unsigned __int16 *)HIBYTE(a5),
    a3,
    a4,
    (struct _EVENT_DATA_DESCRIPTOR *)v6,
    a6);
}
