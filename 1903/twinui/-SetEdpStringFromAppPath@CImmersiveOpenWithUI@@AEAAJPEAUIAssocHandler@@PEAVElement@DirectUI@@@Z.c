/*
 * XREFs of ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18026F504
 * Callers:
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18026F3D0 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180271A00 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801557CC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeCo.c)
 *     ?close_reset@?$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1?EdpFreeContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@SAXPEAUEDP_CONTEXT@@@Z @ 0x180165E88 (-close_reset@-$resource_policy@PEAUEDP_CONTEXT@@P6AXPEAU1@@Z$1-EdpFreeContext@@YAX0@ZU-$integral.c)
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x18026F628 (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromAppPath(
        CImmersiveOpenWithUI *this,
        IAssocHandler *assocHandler,
        DirectUI::Element *appTile)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT ContextForBinaryPath; // eax
  unsigned int v10; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > exePath; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__cdecl*)(EDP_CONTEXT *),&EdpFreeContext,wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t> > > edpContext; // [rsp+50h] [rbp+10h] BYREF

  if ( (this->_openwithlayout & 0x800) == 0 )
    return 0LL;
  memset(&exePath, 0, sizeof(exePath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&exePath);
  exePath._cchStringData = -1LL;
  exePath._cchStringDataCapacity = -1LL;
  v7 = assocHandler->GetName(assocHandler, (wchar_t **)&exePath);
  v8 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&edpContext);
    if ( edpContext.m_ptr )
      wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>::close_reset(edpContext.m_ptr);
    edpContext.m_ptr = 0LL;
    ContextForBinaryPath = EdpGetContextForBinaryPath(exePath._pszStringData, &edpContext);
    v8 = ContextForBinaryPath;
    if ( ContextForBinaryPath >= 0 )
    {
      ContextForBinaryPath = CImmersiveOpenWithUI::SetEdpStringFromEdpContext(this, edpContext.m_ptr, appTile);
      v8 = ContextForBinaryPath;
      if ( ContextForBinaryPath >= 0 )
      {
LABEL_12:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (*)(EDP_CONTEXT *),&void EdpFreeContext(EDP_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t>>>(&edpContext);
        goto LABEL_13;
      }
      v10 = 2360;
    }
    else
    {
      v10 = 2359;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      ContextForBinaryPath);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x935u,
    "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    v7);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&exePath);
  return v8;
}
