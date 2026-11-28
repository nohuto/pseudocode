/*
 * XREFs of ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18038938C
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x18038B0A8 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802703B8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char *__fastcall DebugStringPopupHwnd(wil::com_ptr_t<IAgileReference,wil::err_returncode_policy> *pAgilePopup)
{
  HWND__ *v1; // rbx
  int v3; // eax
  IOleWindow *ptr; // rcx
  Microsoft::WRL::ComPtr<IOleWindow> spOleWindow; // [rsp+30h] [rbp+8h] BYREF
  HWND__ *hwndPopUp; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  hwndPopUp = 0LL;
  if ( pAgilePopup->m_ptr )
  {
    spOleWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOleWindow);
    if ( pAgilePopup->m_ptr )
    {
      v3 = pAgilePopup->m_ptr->Resolve(
             pAgilePopup->m_ptr,
             &GUID_00000114_0000_0000_c000_000000000046,
             (void **)&spOleWindow);
      ptr = spOleWindow.ptr_;
    }
    else
    {
      ptr = 0LL;
      spOleWindow.ptr_ = 0LL;
      v3 = 0;
    }
    if ( v3 >= 0 )
      ptr->GetWindow(ptr, &hwndPopUp);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOleWindow);
    v1 = hwndPopUp;
  }
  StringCchPrintfA(s_szHwnd, 0x64uLL, "%p", v1);
  return s_szHwnd;
}
