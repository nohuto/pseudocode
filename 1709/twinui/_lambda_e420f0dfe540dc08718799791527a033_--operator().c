/*
 * XREFs of _lambda_e420f0dfe540dc08718799791527a033_::operator() @ 0x1803979D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e420f0dfe540dc08718799791527a033___::Run @ 0x18039E9D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e420f0dfe540dc08718799791527a033___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180397E70 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18039DB50 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039ECE4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1804AB828 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e420f0dfe540dc08718799791527a033_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  HRESULT v5; // eax
  HRESULT v6; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > token; // [rsp+28h] [rbp-19h] BYREF
  wil::ActivityThreadWatcher watchErrors; // [rsp+40h] [rbp-1h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 72),
    (wil::ActivityThreadWatcher *)&watchErrors.m_callContext.contextName);
  token._cchStringData = 0LL;
  token._cchStringDataCapacity = 0LL;
  *(_QWORD *)&watchErrors.m_callContext.contextId = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&token._cchStringData);
  token._cchStringDataCapacity = -1LL;
  *(_QWORD *)&watchErrors.m_callContext.contextId = -1LL;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)(*(_QWORD *)a1 + 104LL) + 56LL))(
         *(_QWORD *)a1 + 104LL,
         &token._cchStringData);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 662;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v4, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v2);
    goto LABEL_9;
  }
  v5 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(const wchar_t **)(a1 + 40));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x298u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
  v2 = ClickNoteCommon::DoScreenclipLaunch(
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 8),
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 40),
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&token._cchStringData);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 666;
    goto LABEL_7;
  }
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 72),
    v6);
  v3 = 0;
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&token._cchStringData);
  if ( LODWORD(watchErrors.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&watchErrors.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&watchErrors.m_callContext.contextName);
  return v3;
}
