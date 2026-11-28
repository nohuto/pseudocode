/*
 * XREFs of sub_180020FD0 @ 0x180020FD0
 * Callers:
 *     sub_180020FC0 @ 0x180020FC0 (sub_180020FC0.c)
 * Callees:
 *     sub_180021080 @ 0x180021080 (sub_180021080.c)
 *     sub_1800D2DC0 @ 0x1800D2DC0 (sub_1800D2DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180020FD0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_180021080(0LL, &v6, &v5);
  if ( v2 >= 0 )
  {
    DirectUI::Element::SetID(v5, L"ReadingPaneModuleInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    v2 = sub_1800D2DC0(v5, v3, a1);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)v2;
}
