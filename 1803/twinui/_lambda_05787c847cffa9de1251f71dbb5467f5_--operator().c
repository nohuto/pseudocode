/*
 * XREFs of _lambda_05787c847cffa9de1251f71dbb5467f5_::operator() @ 0x180258500
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05787c847cffa9de1251f71dbb5467f5___::Run @ 0x18025D870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_05787c847cffa9de1251f71dbb5467f5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257C00 (--1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18026007C (-StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_05787c847cffa9de1251f71dbb5467f5_::operator()(unsigned int *a1)
{
  int ApplicationService; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v6[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"SendPositionChangingInfo");
  v7[0] = &NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  NotesManagerTraceLogging::SendPositionChangingInfo::StartActivity(
    (NotesManagerTraceLogging::SendPositionChangingInfo *)v7,
    a1[1]);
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
    ApplicationService = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6[0] + 24LL))(v6[0], a1[1]);
    v3 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 4288LL;
  }
  else
  {
    v4 = 4286LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo((NotesManagerTraceLogging::SendPositionChangingInfo *)v7);
  return v3;
}
