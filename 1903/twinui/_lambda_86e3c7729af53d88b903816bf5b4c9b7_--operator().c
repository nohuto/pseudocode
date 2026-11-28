/*
 * XREFs of _lambda_86e3c7729af53d88b903816bf5b4c9b7_::operator() @ 0x1802DEF28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86e3c7729af53d88b903816bf5b4c9b7___::Run @ 0x1802E3E00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86e3c7729af53d88b903816bf5b4c9b7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE2C8 (--1SendLockStateChanged@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E690C (-StartActivity@SendLockStateChanged@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_86e3c7729af53d88b903816bf5b4c9b7_::operator()(unsigned int *a1, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // edx
  Microsoft::WRL::ComPtr<INotesBrokerPrivate> brokerPtr; // [rsp+20h] [rbp-168h] BYREF
  __int64 v10; // [rsp+28h] [rbp-160h]
  NotesManagerTraceLogging::SendLockStateChanged activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v10 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SendLockStateChanged",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::SendLockStateChanged_vtbl *)NotesManagerTraceLogging::SendLockStateChanged::`vftable';
  NotesManagerTraceLogging::SendLockStateChanged::StartActivity(&activity);
  brokerPtr.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&brokerPtr);
  v4 = CoreQueryApplicationService(
         *a1,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &GUID_e7402242_8af9_4ebb_b4c7_53bd52937868,
         &brokerPtr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = brokerPtr.ptr_->NotifySystemLockStateChanged(brokerPtr.ptr_);
    v5 = v4;
    if ( v4 >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v7);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 4735;
  }
  else
  {
    v6 = 4733;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&brokerPtr);
  NotesManagerTraceLogging::SendLockStateChanged::~SendLockStateChanged(&activity);
  return v5;
}
