/*
 * XREFs of sub_18041F070 @ 0x18041F070
 * Callers:
 *     sub_180420460 @ 0x180420460 (sub_180420460.c)
 *     sub_180420C40 @ 0x180420C40 (sub_180420C40.c)
 *     sub_180421870 @ 0x180421870 (sub_180421870.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_18041F384 @ 0x18041F384 (sub_18041F384.c)
 */

__int64 __fastcall sub_18041F070(int a1, int a2, int a3, __int64 a4, __int64 a5, int a6, DirectUI::Element **a7)
{
  int v11; // edi
  DirectUI::Element *v12; // rax
  int v13; // r8d
  DirectUI::Element *v14; // rbx
  __int64 result; // rax

  v11 = -2147024882;
  v12 = (DirectUI::Element *)sub_180099B30(0x108uLL);
  v14 = v12;
  if ( v12 )
  {
    DirectUI::Element::Element(v12);
    *(_QWORD *)v14 = &off_1805C6170;
    *((_QWORD *)v14 + 26) = 0LL;
    *(_OWORD *)((char *)v14 + 216) = 0LL;
    *(_OWORD *)((char *)v14 + 232) = 0LL;
    *(_OWORD *)((char *)v14 + 248) = 0LL;
  }
  if ( v14 )
  {
    v11 = sub_18041F384((_DWORD)v14, a5, v13, a1, a2, a3, a4);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v11;
  *a7 = v14;
  return result;
}
