/*
 * XREFs of _lambda_66221be345f9115521c6ed2c9c0d4522_::operator() @ 0x1800BEAA8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___::Run @ 0x1800BF680 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18036CFB0 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1804508A0 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_66221be345f9115521c6ed2c9c0d4522_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  HRESULT v5; // eax
  HRESULT v6; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > token; // [rsp+28h] [rbp-70h] BYREF
  wil::ActivityThreadWatcher watchErrors; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 72),
    &watchErrors);
  memset(&token, 0, sizeof(token));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&token);
  token._cchStringData = -1LL;
  token._cchStringDataCapacity = -1LL;
  v2 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)(*(_QWORD *)a1 + 104LL) + 56LL))(
         *(_QWORD *)a1 + 104LL,
         &token);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(const wchar_t **)(a1 + 40));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x317u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
    v2 = ClickNoteCommon::DoScreenclipLaunch(
           (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 8),
           (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 40),
           &token);
    v3 = v2;
    if ( v2 >= 0 )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 72),
        v6);
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 793;
  }
  else
  {
    v4 = 789;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v2);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&token);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&watchErrors);
  return v3;
}
