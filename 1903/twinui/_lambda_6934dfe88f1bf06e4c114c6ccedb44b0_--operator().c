/*
 * XREFs of _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800BEBD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___::Run @ 0x1800BF690 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18036CFB0 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180450E44 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_180450E44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator()(__int64 a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  wil::ActivityThreadWatcher activityContinuation; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64),
    &activityContinuation);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(const wchar_t **)a1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2F3u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  v4 = ClickNoteCommon::DoScreenclipLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2F4u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&activityContinuation);
  return v6;
}
