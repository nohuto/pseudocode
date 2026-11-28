/*
 * XREFs of sub_18046837C @ 0x18046837C
 * Callers:
 *     sub_18046CAA0 @ 0x18046CAA0 (sub_18046CAA0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_18046D370 @ 0x18046D370 (sub_18046D370.c)
 */

__int64 __fastcall sub_18046837C(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        DirectUI::Element **a8)
{
  int v12; // edi
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbx
  __int64 result; // rax

  v12 = -2147024882;
  v13 = (DirectUI::Element *)sub_180099B30(0x130uLL);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element(v13);
    *(_QWORD *)v14 = &off_1805AB010;
  }
  if ( v14 )
  {
    v12 = sub_18046D370((_DWORD)v14, a1, a3, a4, a5, a6, a2);
    if ( v12 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v12;
  *a8 = v14;
  return result;
}
