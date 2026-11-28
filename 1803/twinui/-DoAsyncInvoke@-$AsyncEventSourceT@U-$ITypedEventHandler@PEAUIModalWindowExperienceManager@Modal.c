/*
 * XREFs of ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJ$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x18023FAA0
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x18023A758 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180137BF4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAA@PEAV12@PEAVEventTargetArray@Details@WRL@Microsoft@@$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@$$QEAV?$function@$$A6AXXZ@8@@Z @ 0x18023C978 (--0AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManage.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::DoAsyncInvoke(
        PVOID Parameter,
        __int64 a2)
{
  char v4; // si
  volatile int *v5; // rdx
  __int64 v6; // rbx
  const char *v7; // r9
  unsigned int LastError; // edi
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+38h] [rbp-59h] BYREF
  __int64 v12; // [rsp+40h] [rbp-51h] BYREF
  RTL_SRWLOCK *v13[2]; // [rsp+48h] [rbp-49h] BYREF
  int v14[2]; // [rsp+58h] [rbp-39h] BYREF
  PVOID v15; // [rsp+60h] [rbp-31h]
  int *v16; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v13[1] = (RTL_SRWLOCK *)-2LL;
  v4 = 0;
  LODWORD(v11) = 0;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v13, (RTL_SRWLOCK *)Parameter + 1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v12, (__int64 *)Parameter);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
  v6 = v12;
  if ( !v12 )
  {
LABEL_14:
    LastError = 0;
    goto LABEL_15;
  }
  if ( !InitOnceExecuteOnce(
          (PINIT_ONCE)Parameter + 3,
          (PINIT_ONCE_FN)lambda_8825d7c268ae186f930171c15b708097_::_lambda_invoker_cdecl_,
          Parameter,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2C5,
                  (__int64)"internal\\sdk\\inc\\wil\\wrlevent.h",
                  v7);
    goto LABEL_15;
  }
  v9 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    *(_QWORD *)v14 = off_180400718;
    v15 = Parameter;
    v16 = v14;
    v9 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem::AsyncEventWorkItem(
           v9,
           (volatile int *)Parameter,
           v6,
           a2,
           (__int64)v14);
    v4 = 1;
  }
  v11 = v9;
  if ( (v4 & 1) != 0 )
  {
    wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v14);
    wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v14);
    v9 = v11;
  }
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)Parameter + 14);
    (*(void (__fastcall **)(_QWORD, _QWORD **))(**((_QWORD **)Parameter + 6) + 48LL))(*((_QWORD *)Parameter + 6), &v11);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD *, __int64))*v11)(v11, 1LL);
    v6 = v12;
    goto LABEL_14;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    720LL,
    (__int64)"internal\\sdk\\inc\\wil\\wrlevent.h",
    (const char *)0x8007000ELL);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *, __int64))*v11)(v11, 1LL);
LABEL_15:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6, v5);
  return LastError;
}
