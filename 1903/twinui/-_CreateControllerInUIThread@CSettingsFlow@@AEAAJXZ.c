/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18008A890
 * Callers:
 *     s_InitThread @ 0x18008A980 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x18008A6B4 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x18008A910 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CSettingsFlow *this)
{
  ISettingsFlowController *v2; // rbx
  CSettingsFlowController *v3; // rax
  ISettingsFlowController *v4; // rax
  CAgileObjectContainer *ptr; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<ISettingsFlowController> spController; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CSettingsFlowController *)operator new(0x38uLL, &std::nothrow);
  if ( v3 )
  {
    CSettingsFlowController::CSettingsFlowController(v3);
    v2 = v4;
  }
  spController.ptr_ = v2;
  if ( v2 )
  {
    ptr = this->_spaoController.ptr_;
    if ( ptr )
    {
      this->_spaoController.ptr_ = 0LL;
      CAgileObjectContainer::Release(ptr);
    }
    v6 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v2, &this->_spaoController.ptr_);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spController);
  return v6;
}
