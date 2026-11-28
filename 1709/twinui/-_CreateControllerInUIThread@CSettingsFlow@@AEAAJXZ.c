/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800B7F80
 * Callers:
 *     s_InitThread @ 0x1800B7EE0 (s_InitThread.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B816C (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B81A8 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1800B849C (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CSettingsFlow *this)
{
  ISettingsFlowController *v2; // rbx
  CSettingsFlowController *v3; // rax
  ISettingsFlowController *v4; // rax
  unsigned int v5; // edi
  CAgileObjectContainer *ptr; // rcx
  Microsoft::WRL::ComPtr<ISettingsFlowController> spController; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CSettingsFlowController *)operator new(0x38uLL, &std::nothrow);
  if ( v3 )
  {
    CSettingsFlowController::CSettingsFlowController(v3);
    v2 = v4;
  }
  spController.ptr_ = v2;
  v5 = v2 == 0LL ? 0x8007000E : 0;
  if ( v2 )
  {
    ptr = this->_spaoController.ptr_;
    if ( ptr )
    {
      this->_spaoController.ptr_ = 0LL;
      CAgileObjectContainer::Release(ptr);
    }
    v5 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v2, &this->_spaoController.ptr_);
  }
  Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&spController);
  return v5;
}
