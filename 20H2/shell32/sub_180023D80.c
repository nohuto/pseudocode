/*
 * XREFs of sub_180023D80 @ 0x180023D80
 * Callers:
 *     sub_1800265C0 @ 0x1800265C0 (sub_1800265C0.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180023D80(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180099B30(232LL);
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
  {
    sub_1800999F8(v7);
    *(_QWORD *)v8 = &off_180598658;
    *((_QWORD *)v8 + 25) = off_180592B88;
    *((_QWORD *)v8 + 26) = off_180592B60;
    *((_QWORD *)v8 + 28) = off_180598628;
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
