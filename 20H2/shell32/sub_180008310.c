/*
 * XREFs of sub_180008310 @ 0x180008310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180027554 @ 0x180027554 (sub_180027554.c)
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 *     sub_1800283E4 @ 0x1800283E4 (sub_1800283E4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180008310(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rax
  HRESULT v6; // eax
  BOOL v7; // r8d
  int v9; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 && !*(_DWORD *)(v4 + 340) )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") && *(_QWORD *)(a1 + 40) )
    {
      if ( (unsigned int)sub_1800283E4(*(_QWORD *)(a1 - 16)) )
        v9 = 0;
      else
        v9 = 0x8000;
      DirectUI::Element::SetAccState(*(DirectUI::Element **)(a1 + 40), v9);
    }
    if ( !StrCmpICW(a2, L"PreviewHandlerRunning")
      || !StrCmpICW(a2, L"PreviewHandlerRendering")
      || !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 16), &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
        v7 = value;
        if ( v6 < 0 )
          v7 = 0;
        if ( v7 )
          sub_180027988(a1 - 232);
        if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
          sub_180027554(*(_QWORD *)(a1 + 24), 0LL);
      }
      sub_1800E2310(&ppvOut);
    }
  }
  return 0LL;
}
