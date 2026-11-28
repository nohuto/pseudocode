/*
 * XREFs of _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800C32D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___::Run @ 0x1800C3D90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802268DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18036C110 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036D510 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180450504 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_180450504.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator()(_QWORD *a1)
{
  _QWORD *v2; // rdi
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a1 + 8;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 8),
    (wil::ActivityThreadWatcher *)v7);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*a1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F3,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v3);
  v4 = ClickNoteCommon::DoScreenclipLaunch(a1 + 4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F4,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v7);
  return v5;
}
