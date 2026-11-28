/*
 * XREFs of ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180168730
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x180167B40 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180168874 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180168C54 (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteAction(
        CActionExecutionBroker *this,
        HSTRING__ *hstrActionId,
        HSTRING hstrAppUserModelId,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo,
        HSTRING__ *hstrExtensionId)
{
  Windows::ApplicationModel::Actions::IActionHandler *ptr; // rbx
  Windows::ApplicationModel::Actions::IActionActivationInfo *v11; // rdi
  HRESULT v12; // eax
  HSTRING__ *v13; // rbx
  const wchar_t *StringRawBuffer; // rax
  CActionExecutionBroker *v15; // rcx
  unsigned int v16; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler> spActionHandler; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IMainWindowActivationInfo> spMainWindowActivationInfo; // [rsp+38h] [rbp-8h] BYREF

  ptr = 0LL;
  spMainWindowActivationInfo.ptr_ = 0LL;
  spActionHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMainWindowActivationInfo);
  v11 = pActivationInfo;
  if ( pActivationInfo->QueryInterface(
         pActivationInfo,
         &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
         (void **)&spMainWindowActivationInfo) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&spActionHandler,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->_spMainWindowHandler);
    ptr = spActionHandler.ptr_;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMainWindowActivationInfo);
  pActivationInfo = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationInfo);
  if ( v11->QueryInterface(v11, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, (void **)&pActivationInfo) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&spActionHandler,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->_spHostedFlyoutHandler);
    ptr = spActionHandler.ptr_;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pActivationInfo);
  if ( ptr )
  {
    v12 = ptr->Execute(ptr, hstrActionId, hstrAppUserModelId, pActivatedEventArgs, v11);
  }
  else
  {
    v13 = hstrExtensionId;
    if ( !hstrExtensionId )
    {
      v16 = -2147024809;
      goto LABEL_11;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
    v12 = CActionExecutionBroker::_FileActivateInBackStack(v15, StringRawBuffer, v13, pActivatedEventArgs, v11);
  }
  v16 = v12;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionHandler);
  return v16;
}
