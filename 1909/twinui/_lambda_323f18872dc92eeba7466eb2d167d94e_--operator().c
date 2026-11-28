/*
 * XREFs of _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803DDF54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::Run @ 0x1803DF860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18001DBC4 (--0srwlock@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180154AF4 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803DA270 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803E17DC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E1F08 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803E2678 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E2AE4 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_323f18872dc92eeba7466eb2d167d94e_::operator()(__int64 a1)
{
  _DWORD *v1; // r8
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  LSTATUS DWORD; // eax
  DWORD v8; // ecx
  DWORD v9; // eax
  const char *v10; // r9
  int v11; // eax
  int v12; // eax
  LPVOID v14[10]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_DWORD **)(a1 + 56);
  if ( *v1 == 1 )
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v14,
      (struct wil::details::IFailureCallback *)(a1 + 8),
      (const struct wil::details::StoredCallContextInfo *)(v1 + 10));
  else
    wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)v14);
  v3 = *(_QWORD *)(a1 + 320);
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
    {
      if ( __TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                               + (unsigned int)tls_index)
                                                                                             + 64LL) )
      {
        Init_thread_header(&__TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA);
        if ( __TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA == -1 )
        {
          wil::srwlock::srwlock((wil::srwlock *)&`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::regkeylock);
          Init_thread_footer(&__TSS0__BF____R_lambda_323f18872dc92eeba7466eb2d167d94e___QEAA_XZ_4HA);
        }
      }
      wil::srwlock::lock_exclusive(&`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`21'::regkeylock, &v16);
      if ( `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds == -1 )
      {
        DWORD = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
                  (const WCHAR *)L"BubbleTimeInMilliseconds",
                  &`_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds);
        v8 = `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds;
        if ( DWORD < 0 )
          v8 = 300000;
        `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds = v8;
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
      v9 = WaitForSingleObjectEx(
             *(HANDLE *)(*(_QWORD *)a1 + 376LL),
             `_lambda_323f18872dc92eeba7466eb2d167d94e_::operator()'::`20'::dwTimeInMilliseconds,
             0);
      if ( v9 == 258 )
      {
        v11 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3E3,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v11);
      }
      else if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x9D0,
          (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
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
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v4);
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(v3, 3LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
  {
    v12 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(*(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)a1);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3E3,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 8, 0);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v14);
  return v5;
}
