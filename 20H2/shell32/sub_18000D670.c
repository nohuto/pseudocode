/*
 * XREFs of sub_18000D670 @ 0x18000D670
 * Callers:
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 * Callees:
 *     sub_18000DA74 @ 0x18000DA74 (sub_18000DA74.c)
 *     sub_1800D2DC0 @ 0x1800D2DC0 (sub_1800D2DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000D670(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_18000DA74(0LL, &v6, &v5);
  if ( v2 >= 0 )
  {
    DirectUI::Element::SetID(v5, L"BannerV1");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    v2 = sub_1800D2DC0(v5, v3, a1);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)v2;
}
