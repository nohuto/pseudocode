/*
 * XREFs of _lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator() @ 0x1803A529C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75a9c7aff8d041f8cde203833c69f1dd___::Run @ 0x1803A6BC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_75a9c7aff8d041f8cde203833c69f1dd___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180045C90 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053F8C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180110D78 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180173628 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803A1650 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803A8B58 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A92D4 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803A9AA4 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A9F80 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()(__int64 a1)
{
  _DWORD *v2; // r8
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  LSTATUS DWORD; // eax
  DWORD v8; // edx
  DWORD v9; // eax
  const char *v10; // r9
  int v11; // eax
  int v12; // eax
  _OWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h]
  int v17; // [rsp+68h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = *(_DWORD **)(a1 + 56);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v14,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    v18 = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 320);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      if ( __TSS0__BF____R_lambda_75a9c7aff8d041f8cde203833c69f1dd___QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                               + (unsigned int)tls_index)
                                                                                             + 4LL) )
      {
        Init_thread_header(&__TSS0__BF____R_lambda_75a9c7aff8d041f8cde203833c69f1dd___QEAA_XZ_4HA);
        if ( __TSS0__BF____R_lambda_75a9c7aff8d041f8cde203833c69f1dd___QEAA_XZ_4HA == -1 )
        {
          `_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`21'::regkeylock.Ptr = 0LL;
          Init_thread_footer(&__TSS0__BF____R_lambda_75a9c7aff8d041f8cde203833c69f1dd___QEAA_XZ_4HA);
        }
      }
      AcquireSRWLockExclusive(&`_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`21'::regkeylock);
      if ( `_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`20'::dwTimeInMilliseconds == -1 )
      {
        DWORD = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                  (const WCHAR *)L"BubbleTimeInMilliseconds",
                  &`_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`20'::dwTimeInMilliseconds);
        v8 = `_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`20'::dwTimeInMilliseconds;
        if ( DWORD < 0 )
          v8 = 300000;
        `_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`20'::dwTimeInMilliseconds = v8;
      }
      ReleaseSRWLockExclusive(&`_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`21'::regkeylock);
      v9 = WaitForSingleObjectEx(
             *(HANDLE *)(*(_QWORD *)a1 + 376LL),
             `_lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator()'::`20'::dwTimeInMilliseconds,
             0);
      if ( v9 == 258 )
      {
        v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3CA,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v11);
      }
      else if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA09,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v10);
        __debugbreak();
      }
    }
    v5 = 0;
  }
  else
  {
    if ( v4 != -2147319765 && v4 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v4);
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v3, 3LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
  {
    v12 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CA,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 8, 0);
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v15);
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)v14);
  return v5;
}
