/*
 * XREFs of sub_1800D9CC4 @ 0x1800D9CC4
 * Callers:
 *     sub_1800D2D10 @ 0x1800D2D10 (sub_1800D2D10.c)
 *     sub_1801C37B0 @ 0x1801C37B0 (sub_1801C37B0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800D9DA4 @ 0x1800D9DA4 (sub_1800D9DA4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D9CC4(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180099B30(0x100uLL);
  v8 = v7;
  if ( v7 )
    sub_1800D9DA4(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
