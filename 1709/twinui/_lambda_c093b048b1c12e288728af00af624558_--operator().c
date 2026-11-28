/*
 * XREFs of _lambda_c093b048b1c12e288728af00af624558_::operator() @ 0x18025ECE4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___::Run @ 0x18025FFD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___--Run.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007D7F4 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180082500 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18025F588 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c093b048b1c12e288728af00af624558_::operator()(__int64 a1)
{
  HRESULT v2; // ebx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v4; // rbp
  CSingleViewShellExperience *v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // edx
  wil::ActivityThreadWatcher continuation; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInspectable> lifetime; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 32),
    &continuation);
  v2 = *(_DWORD *)(a1 + 24);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x102u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2);
    goto LABEL_13;
  }
  ExperienceManagerUtils::AsStrong<IInspectable>(&lifetime, (Microsoft::WRL::WeakRef *)a1);
  if ( !lifetime.ptr_ )
    goto LABEL_11;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v4 = StringRawBuffer;
  v5 = *(CSingleViewShellExperience **)(a1 + 8);
  if ( !v5->_aumidTest.hstr_
    || (v6 = CSingleViewShellExperience::LaunchCore(v5, &v5->_aumidTest, StringRawBuffer), v2 = v6, v6 == -2144927148)
    || v6 == -2147009295 )
  {
    v2 = CSingleViewShellExperience::LaunchCore(
           *(CSingleViewShellExperience **)(a1 + 8),
           (const Microsoft::WRL::Wrappers::HString *)(*(_QWORD *)(a1 + 8) + 8LL),
           v4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 88LL) + 104LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL),
    *(_QWORD *)(a1 + 8),
    (unsigned int)v2);
  if ( v2 >= 0 )
  {
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 32),
      v7);
LABEL_11:
    v2 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x11Du,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v2);
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&lifetime);
LABEL_13:
  if ( continuation.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
  return (unsigned int)v2;
}
