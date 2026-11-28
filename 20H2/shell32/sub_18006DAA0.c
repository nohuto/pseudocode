/*
 * XREFs of sub_18006DAA0 @ 0x18006DAA0
 * Callers:
 *     sub_18006D540 @ 0x18006D540 (sub_18006D540.c)
 *     sub_18006D950 @ 0x18006D950 (sub_18006D950.c)
 * Callees:
 *     sub_18006D780 @ 0x18006D780 (sub_18006D780.c)
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_18006DBD4 @ 0x18006DBD4 (sub_18006DBD4.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_18006DF38 @ 0x18006DF38 (sub_18006DF38.c)
 */

__int64 __fastcall sub_18006DAA0(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  int v4; // ecx
  bool v6; // al
  DirectUI::Element *v7; // rcx
  const struct DirectUI::PropertyInfo *(*v8)(void); // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-10h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-8h] BYREF
  int nNumber; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int nNumerator; // [rsp+68h] [rbp+38h] BYREF

  v2 = sub_18006DBD4(a1, &v12);
  if ( v2 >= 0 )
  {
    if ( v12 )
    {
      v2 = sub_18006DF38(a1, &nNumber);
      if ( v2 >= 0 )
      {
        nNumber = sub_18006D7DC((DirectUI::Element *)a1, nNumber);
        sub_18006DE60(a1, &hWnd);
        sub_18006DD20(hWnd, &nNumerator, v9);
        v3 = MulDiv(nNumber, nNumerator, 96);
        v4 = *(_DWORD *)(a1 + 264);
        nNumber = v3;
        if ( v4 == -1 || v4 != v3 )
        {
          *(_DWORD *)(a1 + 264) = v3;
          DisableAnimations();
          v6 = sub_18006D780((DirectUI::Element *)a1);
          v7 = *(DirectUI::Element **)(a1 + 304);
          if ( v6 )
          {
            DirectUI::Element::SetHeight(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v7, nNumber);
            v8 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(*(DirectUI::Element **)(a1 + 304), v8);
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
