/*
 * XREFs of _lambda_a574ebe487f7062c766c6a425ef2d3ee_::operator() @ 0x18022AC6C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___::Run @ 0x18022B1B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022836C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a574ebe487f7062c766c6a425ef2d3ee_::operator()(__int64 a1)
{
  __int64 v2; // r8
  HRESULT v3; // ebx
  HRESULT v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // edx
  HRESULT v7; // edx
  wil::ActivityThreadWatcher continuation; // [rsp+40h] [rbp-11h] BYREF
  __int64 v10; // [rsp+88h] [rbp+37h]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperiencePrivate> experiencePrivate; // [rsp+B8h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+C0h] [rbp+6Fh] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&continuation.m_callContext.contextName,
      (wil::details::IFailureCallback *)(a1 + 40),
      (const wil::details::StoredCallContextInfo *)(v2 + 40));
  }
  else
  {
    memset_0(&continuation.m_callContext.contextName, 0, 0x20uLL);
    memset(&continuation.m_callbackHolder.m_pCallback, 0, 28);
    v10 = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBCu,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v3);
    goto LABEL_17;
  }
  propertySet.ptr_ = 0LL;
  if ( !*(_QWORD *)(a1 + 32)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet),
        v4 = CMarshaledInterface::_Unmarshal(
               (CMarshaledInterface *)(a1 + 32),
               &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
               (void **)&propertySet.ptr_,
               1),
        v3 = v4,
        v4 >= 0) )
  {
    experiencePrivate.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&experiencePrivate);
    v5 = CoreQueryWindowService(
           *(_QWORD *)a1,
           &GUID_db37659c_5741_4985_a443_dda995e92f5f,
           &GUID_c1635471_1417_4750_811f_a6122953c5a3,
           &experiencePrivate);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = experiencePrivate.ptr_->RaiseReactivatedEvent(
             experiencePrivate.ptr_,
             *(HSTRING__ **)(a1 + 8),
             *(Windows::Storage::Streams::IBuffer **)(a1 + 24),
             propertySet.ptr_);
      v3 = v5;
      if ( v5 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 40),
          v7);
        v3 = 0;
        goto LABEL_15;
      }
      v6 = 199;
    }
    else
    {
      v6 = 198;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      v5);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&experiencePrivate);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xC2u,
    "shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    v4);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
LABEL_17:
  if ( LODWORD(continuation.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&continuation.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&continuation.m_callContext.contextName);
  return (unsigned int)v3;
}
