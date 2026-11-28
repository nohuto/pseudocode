/*
 * XREFs of _lambda_727d1b4b86e144d97b814f7ba703d912_::operator() @ 0x180397880
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_727d1b4b86e144d97b814f7ba703d912___::Run @ 0x18039E9C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_727d1b4b86e144d97b814f7ba703d912___--Run.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x18039DA60 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039ECE4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x1804AB6FC (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_727d1b4b86e144d97b814f7ba703d912_::operator()(__int64 a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  wil::ActivityThreadWatcher activityContinuation; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64),
    &activityContinuation);
  v3 = anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered(*(const wchar_t **)a1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1E5u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  v4 = ClickNoteCommon::DoQuickNoteLaunch(
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32),
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1,
         *(_BYTE *)(a1 + 376));
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1EAu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
  }
  if ( activityContinuation.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&activityContinuation.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&activityContinuation.m_callContext);
  return v6;
}
