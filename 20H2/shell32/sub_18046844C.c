/*
 * XREFs of sub_18046844C @ 0x18046844C
 * Callers:
 *     sub_18046BC98 @ 0x18046BC98 (sub_18046BC98.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_180466FEC @ 0x180466FEC (sub_180466FEC.c)
 *     sub_18046D6AC @ 0x18046D6AC (sub_18046D6AC.c)
 */

__int64 __fastcall sub_18046844C(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, DirectUI::Element **a7)
{
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v11 = (DirectUI::Element *)sub_180099B30(0x2B0uLL);
  v12 = v11;
  if ( v11 )
    sub_180466FEC((__int64)v11);
  if ( v12 )
  {
    v13 = sub_18046D6AC((_DWORD)v12, a1, a2, a3, a4, a5, a6);
    if ( v13 < 0 )
    {
      DirectUI::Element::Destroy(v12, 1);
      v12 = 0LL;
    }
    *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
