/*
 * XREFs of _lambda_48144e09e15289c0f2dd8b7e431c3c63_::operator() @ 0x180317A78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48144e09e15289c0f2dd8b7e431c3c63___::Run @ 0x18031C1B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48144e09e15289c0f2dd8b7e431c3c63___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316FF8 (--1SendPositionChangingInfo@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18031E858 (-StartActivity@SendPositionChangingInfo@NotesManagerTraceLogging@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_48144e09e15289c0f2dd8b7e431c3c63_::operator()(unsigned int *a1, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // edx
  Microsoft::WRL::ComPtr<INotesBrokerPrivate> brokerPtr; // [rsp+20h] [rbp-168h] BYREF
  __int64 v10; // [rsp+28h] [rbp-160h]
  NotesManagerTraceLogging::SendPositionChangingInfo activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v10 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SendPositionChangingInfo",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::SendPositionChangingInfo_vtbl *)NotesManagerTraceLogging::SendPositionChangingInfo::`vftable';
  NotesManagerTraceLogging::SendPositionChangingInfo::StartActivity(&activity, a1[1]);
  brokerPtr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  v4 = QueryApplicationService(
         *a1,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &brokerPtr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = brokerPtr.ptr_->NotifyWindowSpatialDataChanged(brokerPtr.ptr_, a1[1]);
    v5 = v4;
    if ( v4 >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v7);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 4288;
  }
  else
  {
    v6 = 4286;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerPtr);
  NotesManagerTraceLogging::SendPositionChangingInfo::~SendPositionChangingInfo(&activity);
  return v5;
}
