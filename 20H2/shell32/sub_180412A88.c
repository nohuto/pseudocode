/*
 * XREFs of sub_180412A88 @ 0x180412A88
 * Callers:
 *     sub_180412B60 @ 0x180412B60 (sub_180412B60.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800F3B98 @ 0x1800F3B98 (sub_1800F3B98.c)
 *     sub_1800F3C44 @ 0x1800F3C44 (sub_1800F3C44.c)
 */

__int64 __fastcall sub_180412A88(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::Element **a5)
{
  DirectUI::ElementWithHWND *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::ElementWithHWND *)sub_180099B30(0x140uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1800F3B98(v7);
    v9 = sub_1800F3C44((__int64)v8, 1, 3, a3, a4);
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
