/*
 * XREFs of sub_1800D759C @ 0x1800D759C
 * Callers:
 *     sub_180021E5C @ 0x180021E5C (sub_180021E5C.c)
 *     sub_1800E90F4 @ 0x1800E90F4 (sub_1800E90F4.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D759C(__int64 a1)
{
  DWORD pcbData[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)pcbData = a1;
  sub_180099A4C((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)a1 = &off_1805A3108;
  *(_QWORD *)(a1 + 200) = off_180594BC0;
  *(_QWORD *)(a1 + 208) = off_180594B98;
  *(_QWORD *)(a1 + 224) = off_1805A30D0;
  *(_QWORD *)(a1 + 232) = off_1805A3098;
  if ( !dword_1806D7408 )
  {
    pcbData[0] = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"DetailsPaneMaxAutoExtract",
           24,
           0LL,
           &dword_1806D7408,
           pcbData)
      || !dword_1806D7408 )
    {
      dword_1806D7408 = 15;
    }
  }
  *(_DWORD *)(a1 + 348) = -1;
  return a1;
}
