/*
 * XREFs of _lambda_38db4af901763796df42a6318b954fc1_::operator() @ 0x1803976D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38db4af901763796df42a6318b954fc1___::Run @ 0x18039E9A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_38db4af901763796df42a6318b954fc1___--Run.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18039DB50 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039ECE4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804ABB28 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804ABB28.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804ABDC0 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804ABDC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_38db4af901763796df42a6318b954fc1_::operator()(__int64 a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  wil::ActivityThreadWatcher watchErrors; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64),
    &watchErrors);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(const wchar_t **)(a1 + 32));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2ABu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  if ( *(_BYTE *)(a1 + 376) )
  {
    v4 = ClickNoteCommon::DoScreenclipLaunch(
           (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1,
           (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 688;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
      goto LABEL_10;
    }
  }
  else
  {
    v4 = ClickNoteCommon::DoScreenclipLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 692;
      goto LABEL_8;
    }
  }
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v5);
  v6 = 0;
LABEL_10:
  if ( watchErrors.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&watchErrors.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&watchErrors.m_callContext);
  return v6;
}
