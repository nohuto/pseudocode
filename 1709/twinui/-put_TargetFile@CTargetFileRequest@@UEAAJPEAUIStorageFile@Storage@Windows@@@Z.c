/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180361C60
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x1803608E0 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTargetFileRequest::put_TargetFile(CTargetFileRequest *this, IAppLayoutItem *pValue)
{
  HRESULT CallingProcessPackageFamilyName; // edi
  CMemString<CMemString_PolicyCoTaskMem> *p_spszCallerPackageFamilyName; // rbx
  wil::ActivityThreadWatcher telemFileRequested; // [rsp+30h] [rbp-58h] BYREF

  CallingProcessPackageFamilyName = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
  {
    p_spszCallerPackageFamilyName = &this->_spszCallerPackageFamilyName;
    CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&p_spszCallerPackageFamilyName->_psz);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spUnvalidatedTargetFile,
        pValue);
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_telemetryFileRequested,
    &telemFileRequested);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
    &this->m_telemetryFileRequested,
    CallingProcessPackageFamilyName);
  if ( telemFileRequested.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&telemFileRequested.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&telemFileRequested.m_callContext);
  return (unsigned int)CallingProcessPackageFamilyName;
}
