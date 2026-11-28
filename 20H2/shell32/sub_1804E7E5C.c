/*
 * XREFs of sub_1804E7E5C @ 0x1804E7E5C
 * Callers:
 *     sub_1804CBAF4 @ 0x1804CBAF4 (sub_1804CBAF4.c)
 * Callees:
 *     sub_180030E00 @ 0x180030E00 (sub_180030E00.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1804E82AC @ 0x1804E82AC (sub_1804E82AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E7E5C(__int64 a1)
{
  int v2; // edi

  *(_QWORD *)a1 = &off_1805908E0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &off_1805AB8A0;
  *(_OWORD *)(a1 + 24) = xmmword_1806010A0;
  *(_QWORD *)a1 = off_1805CDF38;
  *(_QWORD *)(a1 + 16) = off_1805CDF68;
  *(_QWORD *)(a1 + 40) = off_1805CDF90;
  *(_QWORD *)(a1 + 48) = off_1805CDFC8;
  v2 = 1;
  *(_DWORD *)(a1 + 5472) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 5480) = 0LL;
  *(_QWORD *)(a1 + 5504) = 0LL;
  *(_QWORD *)(a1 + 5488) = 0LL;
  *(_QWORD *)(a1 + 5496) = 0LL;
  *(_QWORD *)(a1 + 5560) = 0LL;
  *(_QWORD *)(a1 + 5528) = 0LL;
  *(_QWORD *)(a1 + 5552) = 0LL;
  *(_DWORD *)(a1 + 5520) = 0;
  *(_DWORD *)(a1 + 5456) = 0;
  *(_QWORD *)(a1 + 5536) = 0LL;
  if ( SHRestricted(REST_NOCHANGINGWALLPAPER) || (unsigned int)sub_180030E00(0) || (unsigned int)sub_180030E00(1) )
    v2 = 0;
  *(_DWORD *)(a1 + 5464) = v2;
  dword_1806D5B84 = 39;
  sub_1804E82AC(&qword_1806D8768);
  *(_QWORD *)(a1 + 5568) = 0LL;
  *(_DWORD *)(a1 + 5544) = 0;
  return a1;
}
