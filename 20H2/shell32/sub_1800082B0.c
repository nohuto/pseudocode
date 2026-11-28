/*
 * XREFs of sub_1800082B0 @ 0x1800082B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800082B0(__int64 a1, const WCHAR *a2)
{
  HRESULT v4; // eax
  BOOL v5; // edx
  bool v6; // zf
  int v7; // edx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !StrCmpICW(a2, L"PreviewHandlerRendering")
    && IUnknown_QueryService(*(IUnknown **)(a1 - 16), &stru_1805F5140, &stru_1805F4118, &ppvOut) >= 0 )
  {
    v4 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", &value);
    v5 = value;
    if ( v4 < 0 )
      v5 = 0;
    v6 = !v5;
    v7 = 4;
    if ( v6 )
      v7 = -3;
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)(a1 - 232), v7);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
