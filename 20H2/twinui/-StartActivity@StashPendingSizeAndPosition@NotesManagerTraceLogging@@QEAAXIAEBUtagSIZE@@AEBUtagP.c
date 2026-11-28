/*
 * XREFs of ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802BA5BC
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D1BA0 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E320 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800532E4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18005335C (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C04EC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
        NotesManagerTraceLogging::StashPendingSizeAndPosition *this,
        int a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  LONG y; // ecx
  const GUID *v12; // rax
  __int64 v13; // r8
  LONG v14; // [rsp+38h] [rbp-79h] BYREF
  LONG x; // [rsp+3Ch] [rbp-75h] BYREF
  LONG cy; // [rsp+40h] [rbp-71h] BYREF
  LONG cx; // [rsp+44h] [rbp-6Dh] BYREF
  int v18; // [rsp+48h] [rbp-69h] BYREF
  DWORD v19; // [rsp+4Ch] [rbp-65h] BYREF
  __int64 v20; // [rsp+50h] [rbp-61h] BYREF
  char v21[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v22; // [rsp+78h] [rbp-39h]
  int v23; // [rsp+80h] [rbp-31h]
  int v24; // [rsp+84h] [rbp-2Dh]
  DWORD *v25; // [rsp+88h] [rbp-29h]
  int v26; // [rsp+90h] [rbp-21h]
  int v27; // [rsp+94h] [rbp-1Dh]
  int *v28; // [rsp+98h] [rbp-19h]
  int v29; // [rsp+A0h] [rbp-11h]
  int v30; // [rsp+A4h] [rbp-Dh]
  LONG *p_cx; // [rsp+A8h] [rbp-9h]
  int v32; // [rsp+B0h] [rbp-1h]
  int v33; // [rsp+B4h] [rbp+3h]
  LONG *p_cy; // [rsp+B8h] [rbp+7h]
  int v35; // [rsp+C0h] [rbp+Fh]
  int v36; // [rsp+C4h] [rbp+13h]
  LONG *p_x; // [rsp+C8h] [rbp+17h]
  int v38; // [rsp+D0h] [rbp+1Fh]
  int v39; // [rsp+D4h] [rbp+23h]
  LONG *v40; // [rsp+D8h] [rbp+27h]
  int v41; // [rsp+E0h] [rbp+2Fh]
  int v42; // [rsp+E4h] [rbp+33h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                               v8,
                               _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    y = a4->y;
    v20 = 0LL;
    v14 = y;
    x = a4->x;
    cy = a3->cy;
    cx = a3->cx;
    v18 = a2;
    v19 = CurrentThreadId;
    v12 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v13 = *((_QWORD *)this + 6);
    v42 = 0;
    v39 = 0;
    v36 = 0;
    v33 = 0;
    v30 = 0;
    v27 = 0;
    v24 = 0;
    v40 = &v14;
    p_x = &x;
    p_cy = &cy;
    p_cx = &cx;
    v28 = &v18;
    v25 = &v19;
    v22 = &v20;
    v41 = 4;
    v38 = 4;
    v35 = 4;
    v32 = 4;
    v29 = 4;
    v26 = 4;
    v23 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v9,
      (unsigned __int8 *)dword_1804D38B1,
      (const GUID *)(v13 + 8),
      v12,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::StashPendingSizeAndPosition *)((char *)this + 8));
}
