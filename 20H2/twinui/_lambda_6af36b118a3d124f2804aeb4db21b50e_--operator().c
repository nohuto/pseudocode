/*
 * XREFs of _lambda_6af36b118a3d124f2804aeb4db21b50e_::operator() @ 0x180337A4C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___::Run @ 0x180340140 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6af36b118a3d124f2804aeb4db21b50e___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053F8C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802146D4 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18033F034 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180340434 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18041E924 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_18041E924.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6af36b118a3d124f2804aeb4db21b50e_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  LPVOID v7[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a1 + 64;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 64),
    (wil::ActivityThreadWatcher *)v7);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(_QWORD *)a1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E3,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v3);
  v4 = ClickNoteCommon::DoScreenclipLaunch(a1 + 32);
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
      (void *)0x2E4,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage(v7);
  return v5;
}
