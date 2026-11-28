/*
 * XREFs of sub_18006D950 @ 0x18006D950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_18006DBD4 @ 0x18006DBD4 (sub_18006DBD4.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 */

__int64 __fastcall sub_18006D950(__int64 a1, const WCHAR *a2)
{
  DirectUI::Element *v4; // rdi
  int v6; // esi
  int v7; // edx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 88) )
  {
    v4 = (DirectUI::Element *)(a1 - 224);
    if ( DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 224)) )
    {
      if ( StrCmpICW(a2, (LPCWSTR)(a1 + 632)) && StrCmpICW(a2, (LPCWSTR)(a1 + 2192)) )
      {
        if ( !StrCmpICW(a2, (LPCWSTR)(a1 + 1152)) && (int)sub_18006DBD4(v4, &v8) >= 0 )
        {
          if ( !*(_DWORD *)(a1 + 56) )
            *(_DWORD *)(a1 + 60) = 1;
          DisableAnimations();
          DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 80), v8 != 0);
          v6 = -3;
          if ( v8 )
            v7 = *(_DWORD *)(a1 + 28);
          else
            v7 = -3;
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), v7);
          if ( v8 )
            v6 = *(_DWORD *)(a1 + 24);
          DirectUI::Element::SetLayoutPos(v4, v6);
          EnableAnimations();
          sub_18006DAA0(v4);
          sub_1800C5FA0(v4);
        }
      }
      else
      {
        if ( !*(_DWORD *)(a1 + 56) )
          *(_DWORD *)(a1 + 60) = 1;
        sub_18006DAA0(v4);
      }
    }
  }
  return 0LL;
}
