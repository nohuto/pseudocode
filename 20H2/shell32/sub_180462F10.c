/*
 * XREFs of sub_180462F10 @ 0x180462F10
 * Callers:
 *     sub_180463AE0 @ 0x180463AE0 (sub_180463AE0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_180463550 @ 0x180463550 (sub_180463550.c)
 *     sub_18046408C @ 0x18046408C (sub_18046408C.c)
 */

__int64 __fastcall sub_180462F10(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::Element *)sub_180099B30(0x108uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180463550(v6);
    v8 = sub_18046408C(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
