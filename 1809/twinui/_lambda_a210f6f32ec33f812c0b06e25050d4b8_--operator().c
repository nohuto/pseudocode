/*
 * XREFs of _lambda_a210f6f32ec33f812c0b06e25050d4b8_::operator() @ 0x180344B9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a210f6f32ec33f812c0b06e25050d4b8___::Run @ 0x18034D0B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a210f6f32ec33f812c0b06e25050d4b8___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801399B0 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x18034BF70 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034D400 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x180436328 (-DoQuickNoteLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a210f6f32ec33f812c0b06e25050d4b8_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  LPVOID v8[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a1 + 64;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 64),
    (wil::ActivityThreadWatcher *)v8);
  v3 = anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered(*(_QWORD *)a1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x216,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v3);
  LOBYTE(v4) = *(_BYTE *)(a1 + 376);
  v5 = ClickNoteCommon::DoQuickNoteLaunch(a1 + 32, a1, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21B,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::StoredCallContextInfo::ClearMessage(v8);
  return v6;
}
