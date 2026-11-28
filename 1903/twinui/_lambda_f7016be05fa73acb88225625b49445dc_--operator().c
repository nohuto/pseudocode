/*
 * XREFs of _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800BED1C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::Run @ 0x1800BF6A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18036CFB0 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180450BA8 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_180450BA8.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180450E44 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_180450E44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f7016be05fa73acb88225625b49445dc_::operator()(__int64 a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  wil::ActivityThreadWatcher watchErrors; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64),
    &watchErrors);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(const wchar_t **)(a1 + 32));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x32Au, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  if ( !*(_BYTE *)(a1 + 376) )
  {
    v4 = ClickNoteCommon::DoScreenclipLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 819;
      goto LABEL_8;
    }
LABEL_9:
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v5);
    v6 = 0;
    goto LABEL_10;
  }
  v4 = ClickNoteCommon::DoScreenclipLaunch(
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1,
         (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  v6 = v4;
  if ( v4 >= 0 )
    goto LABEL_9;
  v7 = 815;
LABEL_8:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_10:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&watchErrors);
  return v6;
}
