/*
 * XREFs of sub_18009DEE0 @ 0x18009DEE0
 * Callers:
 *     sub_18009DEB8 @ 0x18009DEB8 (sub_18009DEB8.c)
 * Callees:
 *     sub_180065A18 @ 0x180065A18 (sub_180065A18.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_18012C730 @ 0x18012C730 (sub_18012C730.c)
 *     sub_18051EBFC @ 0x18051EBFC (sub_18051EBFC.c)
 */

bool __fastcall sub_18009DEE0(int a1)
{
  char v1; // bl
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = a1;
  v1 = 0;
  if ( !GetSystemMetrics(8195)
    && !GetSystemMetrics(8196)
    && (int)sub_18012C730(&v4, &v3) >= 0
    && v4 == 1
    && (_BYTE)v3
    && (int)sub_1800CAB4C(
              -2147483647,
              (unsigned int)L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
              (unsigned int)L"ConvertibleSlateModeChanged",
              0LL) >= 0
    && v3
    && (unsigned __int8)sub_18051EBFC(&unk_1806D8F60) )
  {
    return (unsigned int)sub_180065A18(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"FileExplorerInTouchImprovement",
                           1u) == 1;
  }
  return v1;
}
