/*
 * XREFs of _lambda_363c224f3be70d2b6c5bc935c7c4b5a7_::operator() @ 0x180258624
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___::Run @ 0x18025D910 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257C28 (--1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z @ 0x180260154 (-StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_363c224f3be70d2b6c5bc935c7c4b5a7_::operator()(unsigned int *a1)
{
  int ApplicationService; // eax
  __int64 v3; // r8
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v7[1] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"SendVisibilityChanged");
  v8[0] = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  NotesManagerTraceLogging::SendVisibilityChanged::StartActivity(
    (NotesManagerTraceLogging::SendVisibilityChanged *)v8,
    a1[1],
    *((_BYTE *)a1 + 8));
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  ApplicationService = CoreQueryApplicationService(
                         *a1,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
                         v7);
  v4 = ApplicationService;
  if ( ApplicationService >= 0 )
  {
    LOBYTE(v3) = *((_BYTE *)a1 + 8) != 0;
    ApplicationService = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v7[0] + 40LL))(
                           v7[0],
                           a1[1],
                           v3);
    v4 = ApplicationService;
    if ( ApplicationService >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 4312LL;
  }
  else
  {
    v5 = 4310LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ApplicationService);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged((NotesManagerTraceLogging::SendVisibilityChanged *)v8);
  return v4;
}
