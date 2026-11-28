/*
 * XREFs of sub_180300BC4 @ 0x180300BC4
 * Callers:
 *     sub_180303A20 @ 0x180303A20 (sub_180303A20.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_180301FB4 @ 0x180301FB4 (sub_180301FB4.c)
 *     sub_180464174 @ 0x180464174 (sub_180464174.c)
 */

__int64 __fastcall sub_180300BC4(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180099B30(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180301FB4(v7);
    v10 = sub_180464174(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
