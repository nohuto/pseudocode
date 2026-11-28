/*
 * XREFs of sub_180418AB0 @ 0x180418AB0
 * Callers:
 *     sub_18040AC14 @ 0x18040AC14 (sub_18040AC14.c)
 *     sub_180418FB0 @ 0x180418FB0 (sub_180418FB0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800F3C44 @ 0x1800F3C44 (sub_1800F3C44.c)
 *     sub_180418B44 @ 0x180418B44 (sub_180418B44.c)
 */

__int64 __fastcall sub_180418AB0(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::Element **a5)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::Element *)sub_180099B30(0x1B0uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180418B44(v7);
    v9 = sub_1800F3C44((__int64)v8, 0, 1, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
