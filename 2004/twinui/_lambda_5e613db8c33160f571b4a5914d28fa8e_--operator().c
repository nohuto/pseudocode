/*
 * XREFs of _lambda_5e613db8c33160f571b4a5914d28fa8e_::operator() @ 0x180336DC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e613db8c33160f571b4a5914d28fa8e___::Run @ 0x18033F5A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e613db8c33160f571b4a5914d28fa8e___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053EEC (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180212A40 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18033E4A4 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18033F8A4 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x18041DD48 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_18041DD48.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18041DFE4 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_18041DFE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5e613db8c33160f571b4a5914d28fa8e_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  LPVOID v8[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a1 + 64;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 64),
    (wil::ActivityThreadWatcher *)v8);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(_QWORD *)(a1 + 32));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v3);
  if ( *(_BYTE *)(a1 + 376) )
  {
    v4 = ClickNoteCommon::DoScreenclipLaunch(a1, a1 + 32);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 799LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_10;
    }
  }
  else
  {
    v4 = ClickNoteCommon::DoScreenclipLaunch(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 803LL;
      goto LABEL_8;
    }
  }
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
  v5 = 0;
LABEL_10:
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::StoredCallContextInfo::ClearMessage(v8);
  return v5;
}
