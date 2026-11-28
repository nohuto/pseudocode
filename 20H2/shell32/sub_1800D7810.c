/*
 * XREFs of sub_1800D7810 @ 0x1800D7810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D7DC @ 0x18006D7DC (sub_18006D7DC.c)
 *     sub_1800D7778 @ 0x1800D7778 (sub_1800D7778.c)
 *     sub_180100718 @ 0x180100718 (sub_180100718.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D7810(__int64 a1, const WCHAR *a2)
{
  DirectUI::Element *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_Size") )
    {
      if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_MaxxedOut") )
        return 0LL;
      v7 = a1 - 224;
    }
    else
    {
      if ( (int)sub_180100718(a1 - 224, &v8) < 0 )
        return 0LL;
      v5 = *(DirectUI::Element **)(a1 + 72);
      if ( v5 )
      {
        v6 = sub_18006D7DC(v5, 0x7FFFFFFF);
        if ( v8 == v6 )
          PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 24), L"ProperTreeExpandoSizer_MaxxedOut", 1);
      }
      v7 = a1 - 224;
    }
    sub_1800D7778(v7);
  }
  return 0LL;
}
