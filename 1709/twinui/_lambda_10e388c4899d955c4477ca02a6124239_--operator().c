/*
 * XREFs of _lambda_10e388c4899d955c4477ca02a6124239_::operator() @ 0x180302F30
 * Callers:
 *     ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239___::Run @ 0x1803039E0 (ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304638 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803048C0 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall lambda_10e388c4899d955c4477ca02a6124239_::operator()(__int64 a1)
{
  CVirtualDesktopItemElement *v1; // rbx
  unsigned int v2; // edi
  HRESULT v3; // eax
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(CVirtualDesktopItemElement **)(*(_QWORD *)a1 + 16LL);
  if ( v1 )
  {
    v1->AddRef(*(IUnknown **)(*(_QWORD *)a1 + 16LL));
    CVirtualDesktopItemElement::_RenderOverlayVisual(v1);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(v1);
    if ( UiaClientsAreListening() )
    {
      spProvider.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
      v3 = v1->GetAccessibleObject(v1, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&spProvider.ptr_);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v4 = UiaRaiseAutomationEvent(spProvider.ptr_, 30005);
        v2 = v4;
        if ( v4 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x5Fu,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
            v4);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5Du,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
          v3);
      }
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = -2147220991;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x55u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      -2147220991);
  }
  if ( v1 )
    v1->Release(v1);
  return v2;
}
