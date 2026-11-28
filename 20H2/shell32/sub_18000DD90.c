/*
 * XREFs of sub_18000DD90 @ 0x18000DD90
 * Callers:
 *     sub_18000DE40 @ 0x18000DE40 (sub_18000DE40.c)
 * Callees:
 *     sub_18000DB2C @ 0x18000DB2C (sub_18000DB2C.c)
 *     sub_1800D2DC0 @ 0x1800D2DC0 (sub_1800D2DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000DD90(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  UUID *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_18000DB2C(0LL, &v6, &v5);
  if ( v2 >= 0 )
  {
    DirectUI::Element::SetID((DirectUI::Element *)v5, L"PreviewThumbnailInner");
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)v5, 4);
    DirectUI::Element::EndDefer((DirectUI::Element *)v5, v6);
    v2 = sub_1800D2DC0(v5, v3, a1);
    if ( v2 < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v5, 1);
  }
  return (unsigned int)v2;
}
