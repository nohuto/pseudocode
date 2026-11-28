/*
 * XREFs of ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E632C
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180300210 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800487F8 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v7; // rcx
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-59h] BYREF
  double *v12; // [rsp+68h] [rbp-39h]
  int v13; // [rsp+70h] [rbp-31h]
  int v14; // [rsp+74h] [rbp-2Dh]
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-29h]
  int v16; // [rsp+80h] [rbp-21h]
  int v17; // [rsp+84h] [rbp-1Dh]
  void **v18; // [rsp+88h] [rbp-19h]
  int v19; // [rsp+90h] [rbp-11h]
  int v20; // [rsp+94h] [rbp-Dh]
  const struct tagSIZE *v21; // [rsp+98h] [rbp-9h]
  int v22; // [rsp+A0h] [rbp-1h]
  int v23; // [rsp+A4h] [rbp+3h]
  LONG *p_cy; // [rsp+A8h] [rbp+7h]
  int v25; // [rsp+B0h] [rbp+Fh]
  int v26; // [rsp+B4h] [rbp+13h]
  const struct tagPOINT *v27; // [rsp+B8h] [rbp+17h]
  int v28; // [rsp+C0h] [rbp+1Fh]
  int v29; // [rsp+C4h] [rbp+23h]
  const struct tagPOINT *v30; // [rsp+C8h] [rbp+27h]
  int v31; // [rsp+D0h] [rbp+2Fh]
  int v32; // [rsp+D4h] [rbp+33h]
  void *v33; // [rsp+110h] [rbp+6Fh] BYREF

  v33 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v8 = (const struct _TlgProvider_t *)wil::details::static_lazy<NotesManagerLogging>::get(
                                        v7,
                                        (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v8 > 5u )
  {
    v14 = 0;
    v12 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v13 = 8;
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v18 = &v33;
    p_cy = &a3->cy;
    v16 = 4;
    v19 = 8;
    v21 = a3;
    v22 = 4;
    v25 = 4;
    v27 = a4;
    v28 = 4;
    v30 = a4;
    v31 = 4;
    v9 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_18050D5A0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
