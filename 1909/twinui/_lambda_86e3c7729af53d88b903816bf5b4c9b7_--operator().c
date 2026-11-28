/*
 * XREFs of _lambda_86e3c7729af53d88b903816bf5b4c9b7_::operator() @ 0x1802DDF38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86e3c7729af53d88b903816bf5b4c9b7___::Run @ 0x1802E2E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86e3c7729af53d88b903816bf5b4c9b7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DD2D8 (--1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E596C (-StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_86e3c7729af53d88b903816bf5b4c9b7_::operator()(unsigned int *a1)
{
  int ApplicationService; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v6[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"SendLockStateChanged");
  v7[0] = &NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  NotesManagerTraceLogging::SendLockStateChanged::StartActivity((NotesManagerTraceLogging::SendLockStateChanged *)v7);
  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  ApplicationService = CoreQueryApplicationService(
                         *a1,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         v6);
  v3 = ApplicationService;
  if ( ApplicationService >= 0 )
  {
    ApplicationService = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6[0] + 32LL))(v6[0]);
    v3 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v7);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 4735LL;
  }
  else
  {
    v4 = 4733LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged((NotesManagerTraceLogging::SendLockStateChanged *)v7);
  return v3;
}
