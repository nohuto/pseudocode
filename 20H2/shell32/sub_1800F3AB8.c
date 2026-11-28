/*
 * XREFs of sub_1800F3AB8 @ 0x1800F3AB8
 * Callers:
 *     sub_180108A24 @ 0x180108A24 (sub_180108A24.c)
 *     sub_18010D450 @ 0x18010D450 (sub_18010D450.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800F3B98 @ 0x1800F3B98 (sub_1800F3B98.c)
 *     sub_1800F3C44 @ 0x1800F3C44 (sub_1800F3C44.c)
 */

__int64 __fastcall sub_1800F3AB8(int a1, __int64 a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180099B30(0x170uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1800F3B98(v7);
    *(_QWORD *)v8 = &off_18059EC88;
    *((_QWORD *)v8 + 40) = off_18059EC50;
    *((_QWORD *)v8 + 41) = off_18059EC20;
    v6 = sub_1800F3C44((_DWORD)v8, 0, 3, a1, a2);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      v6 = DirectUI::Element::SetActive(v8, 3);
      DirectUI::Element::SetAccessible(v8, 1);
      if ( v6 >= 0 )
        *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
