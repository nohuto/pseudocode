/*
 * XREFs of _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x180400FE4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::Run @ 0x180402920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___--Run.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801A0404 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803FDB20 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804047EC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404EBC (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1804055F0 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180405A48 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_323f18872dc92eeba7466eb2d167d94e_::operator()(__int64 a1)
{
  __int64 v1; // r8
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v3; // rbx
  HRESULT v4; // eax
  unsigned int v5; // edi
  HRESULT v6; // eax
  HRESULT DWORD; // eax
  DWORD v8; // ecx
  DWORD v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  wil::ActivityThreadWatcher continuation; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)v1 == 1 )
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      &continuation,
      (wil::details::IFailureCallback *)(a1 + 8),
      (const wil::details::StoredCallContextInfo *)(v1 + 40));
  else
    wil::ActivityThreadWatcher::ActivityThreadWatcher(&continuation);
  v3 = *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 320);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      if ( __TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                               + tls_index)
                                                                                             + 4LL) )
      {
        Init_thread_header(&__TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA);
        if ( __TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA == -1 )
        {
          `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::regkeylock.m_lock.0 = 0LL;
          Init_thread_footer(&__TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA);
        }
      }
      wil::srwlock::lock_exclusive(&`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::regkeylock, &lock);
      if ( `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds == -1 )
      {
        DWORD = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                  L"BubbleTimeInMilliseconds",
                  &`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds);
        v8 = `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds;
        if ( DWORD < 0 )
          v8 = 300000;
        `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds = v8;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
      v9 = WaitForSingleObjectEx(
             *(HANDLE *)(*(_QWORD *)a1 + 376LL),
             `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds,
             0);
      if ( v9 == 258 )
      {
        v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x3E3u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v10);
      }
      else if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x93Cu, "internal\\sdk\\inc\\wil\\Resource.h");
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
        0x3E3u,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v4);
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v3, Hidden);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3E3u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
  {
    v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3E3u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v11);
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 8),
    0);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
  return v5;
}
