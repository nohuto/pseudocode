/*
 * XREFs of sub_180415E6C @ 0x180415E6C
 * Callers:
 *     sub_1804161F0 @ 0x1804161F0 (sub_1804161F0.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180415E6C(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180099B30(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1800999F8(v7);
    *(_QWORD *)v8 = &off_1805C5A80;
    *((_QWORD *)v8 + 25) = off_1805C5A10;
    *((_QWORD *)v8 + 26) = off_1805C5A28;
    *((_QWORD *)v8 + 28) = off_1805C5A50;
  }
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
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
