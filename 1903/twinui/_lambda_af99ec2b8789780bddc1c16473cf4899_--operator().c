/*
 * XREFs of _lambda_af99ec2b8789780bddc1c16473cf4899_::operator() @ 0x1803BADE0
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::RunTask @ 0x1803BB1D0 (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

void __fastcall lambda_af99ec2b8789780bddc1c16473cf4899_::operator()(IMultitaskingViewManager *pMTVManager, __int64 a2)
{
  Microsoft::WRL::ComPtr<ISnapAssistViewHost> spSnapAssistViewHost; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ISnapAssistCallback> spSnapAssistCallback; // [rsp+50h] [rbp+18h] BYREF

  spSnapAssistCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSnapAssistCallback);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)&pMTVManager[4],
              &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
              (void **)&spSnapAssistCallback.ptr_,
              0) >= 0 )
  {
    spSnapAssistViewHost.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSnapAssistViewHost);
    if ( (*(int (__fastcall **)(__int64, __int64, IMultitaskingViewManager_vtbl *, GUID *, Microsoft::WRL::ComPtr<ISnapAssistViewHost> *))(*(_QWORD *)a2 + 32LL))(
           a2,
           4LL,
           pMTVManager[3].__vftable,
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
           &spSnapAssistViewHost) >= 0 )
    {
      spSnapAssistViewHost.ptr_->SetCallback(spSnapAssistViewHost.ptr_, spSnapAssistCallback.ptr_);
      spSnapAssistViewHost.ptr_->Show(
        spSnapAssistViewHost.ptr_,
        (tagRECT *)((char *)&pMTVManager->__vftable + 4),
        (SNAP_ASSIST_VIEW_FLAGS)pMTVManager->__vftable);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSnapAssistViewHost);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSnapAssistCallback);
}
