/*
 * XREFs of ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z @ 0x180420990
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18015F3B0 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x18041D5A8 (-GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 */

void __fastcall TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
        TabletModeTraceLogging::ApplyLayoutOperationHelper *this,
        IAppLayoutOperation *operation)
{
  HRESULT AppLayoutOperationData; // eax
  wil::details::static_lazy<WindowManagementLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  TabletModeTraceLogging::AppLayoutOperationData operationData; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[31]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+348h] [rbp+248h]

  memset(&operationData.oldAppLayoutData.leftItemData, 0, 80);
  memset(&operationData.newAppLayoutData.leftItemData, 0, 80);
  AppLayoutOperationData = TabletModeTraceLogging::GetAppLayoutOperationData(operation, &operationData);
  if ( AppLayoutOperationData >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                         v4,
                         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
      _TlgData[3].Ptr = (unsigned __int64)&operationData;
      _TlgData[4].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.layoutEnv.rcWorkArea.top;
      _TlgData[5].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.layoutEnv.rcWorkArea.right;
      _TlgData[6].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.layoutEnv.rcWorkArea.bottom;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], operationData.oldAppLayoutData.leftItemData.name._pszStringData);
      _TlgData[9].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.leftItemData.rect.top;
      _TlgData[8].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.leftItemData.rect;
      _TlgData[10].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.leftItemData.rect.right;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      _TlgData[11].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.leftItemData.rect.bottom;
      *(_QWORD *)&_TlgData[9].Size = 4LL;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      *(_QWORD *)&_TlgData[11].Size = 4LL;
      TlgCreateWsz(&_TlgData[12], operationData.oldAppLayoutData.rightItemData.name._pszStringData);
      _TlgData[14].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.rightItemData.rect.top;
      _TlgData[13].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.rightItemData.rect;
      _TlgData[15].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.rightItemData.rect.right;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      _TlgData[16].Ptr = (unsigned __int64)&operationData.oldAppLayoutData.rightItemData.rect.bottom;
      _TlgData[17].Ptr = (unsigned __int64)&operationData.newAppLayoutData;
      _TlgData[18].Ptr = (unsigned __int64)&operationData.newAppLayoutData.layoutEnv.rcWorkArea.top;
      _TlgData[19].Ptr = (unsigned __int64)&operationData.newAppLayoutData.layoutEnv.rcWorkArea.right;
      _TlgData[20].Ptr = (unsigned __int64)&operationData.newAppLayoutData.layoutEnv.rcWorkArea.bottom;
      *(_QWORD *)&_TlgData[14].Size = 4LL;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      *(_QWORD *)&_TlgData[19].Size = 4LL;
      *(_QWORD *)&_TlgData[20].Size = 4LL;
      TlgCreateWsz(&_TlgData[21], operationData.newAppLayoutData.leftItemData.name._pszStringData);
      _TlgData[23].Ptr = (unsigned __int64)&operationData.newAppLayoutData.leftItemData.rect.top;
      _TlgData[22].Ptr = (unsigned __int64)&operationData.newAppLayoutData.leftItemData.rect;
      _TlgData[24].Ptr = (unsigned __int64)&operationData.newAppLayoutData.leftItemData.rect.right;
      *(_QWORD *)&_TlgData[22].Size = 4LL;
      _TlgData[25].Ptr = (unsigned __int64)&operationData.newAppLayoutData.leftItemData.rect.bottom;
      *(_QWORD *)&_TlgData[23].Size = 4LL;
      *(_QWORD *)&_TlgData[24].Size = 4LL;
      *(_QWORD *)&_TlgData[25].Size = 4LL;
      TlgCreateWsz(&_TlgData[26], operationData.newAppLayoutData.rightItemData.name._pszStringData);
      *(_QWORD *)&_TlgData[27].Size = 4LL;
      _TlgData[27].Ptr = (unsigned __int64)&operationData.newAppLayoutData.rightItemData.rect;
      _TlgData[28].Ptr = (unsigned __int64)&operationData.newAppLayoutData.rightItemData.rect.top;
      _TlgData[29].Ptr = (unsigned __int64)&operationData.newAppLayoutData.rightItemData.rect.right;
      _TlgData[30].Ptr = (unsigned __int64)&operationData.newAppLayoutData.rightItemData.rect.bottom;
      *(_QWORD *)&_TlgData[28].Size = 4LL;
      *(_QWORD *)&_TlgData[29].Size = 4LL;
      *(_QWORD *)&_TlgData[30].Size = 4LL;
      v6 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
      TlgWrite(
        m_providerHandle,
        (char *)&`TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity'::`9'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        v6,
        0x1Fu,
        _TlgData);
    }
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC6u,
      "shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      AppLayoutOperationData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&operationData.newAppLayoutData.rightItemData.name);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&operationData.newAppLayoutData.leftItemData.name);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&operationData.oldAppLayoutData.rightItemData.name);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&operationData.oldAppLayoutData.leftItemData.name);
}
