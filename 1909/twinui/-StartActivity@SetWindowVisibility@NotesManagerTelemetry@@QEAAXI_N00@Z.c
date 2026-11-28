/*
 * XREFs of ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x1802E6580
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180300950 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180303DF8 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall NotesManagerTelemetry::SetWindowVisibility::StartActivity(
        NotesManagerTelemetry::SetWindowVisibility *this,
        int a2,
        char a3,
        char a4,
        bool a5)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  DWORD v11; // [rsp+38h] [rbp-61h] BYREF
  char v12[32]; // [rsp+48h] [rbp-51h] BYREF
  double *v13; // [rsp+68h] [rbp-31h]
  int v14; // [rsp+70h] [rbp-29h]
  int v15; // [rsp+74h] [rbp-25h]
  DWORD *v16; // [rsp+78h] [rbp-21h]
  int v17; // [rsp+80h] [rbp-19h]
  int v18; // [rsp+84h] [rbp-15h]
  int *v19; // [rsp+88h] [rbp-11h]
  int v20; // [rsp+90h] [rbp-9h]
  int v21; // [rsp+94h] [rbp-5h]
  char *v22; // [rsp+98h] [rbp-1h]
  int v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+A4h] [rbp+Bh]
  char *v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+B0h] [rbp+17h]
  int v27; // [rsp+B4h] [rbp+1Bh]
  bool *v28; // [rsp+B8h] [rbp+1Fh]
  int v29; // [rsp+C0h] [rbp+27h]
  int v30; // [rsp+C4h] [rbp+2Bh]
  int v31; // [rsp+100h] [rbp+67h] BYREF
  char v32; // [rsp+108h] [rbp+6Fh] BYREF
  char v33; // [rsp+110h] [rbp+77h] BYREF

  v33 = a4;
  v32 = a3;
  v31 = a2;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v8 = (const struct _TlgProvider_t *)v7[1];
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL) )
  {
    v15 = 0;
    v13 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v14 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v11 = CurrentThreadId;
    v16 = &v11;
    v19 = &v31;
    v22 = &v32;
    v25 = &v33;
    v17 = 4;
    v20 = 4;
    v28 = &a5;
    v23 = 1;
    v26 = 1;
    v29 = 1;
    v10 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_18050FD00, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, 8u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTelemetry::SetWindowVisibility *)((char *)this + 8));
}
