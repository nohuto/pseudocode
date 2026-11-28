/*
 * XREFs of ?StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z @ 0x1802BA9A8
 * Callers:
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802D2194 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E320 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800532E4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18005335C (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C04EC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::TrySetSizeInternal::StartActivity(
        NotesManagerTraceLogging::TrySetSizeInternal *this,
        void *a2,
        const struct tagSIZE *a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  DWORD CurrentThreadId; // eax
  LONG cy; // ecx
  const GUID *v10; // rax
  __int64 v11; // r8
  LONG v12; // [rsp+30h] [rbp-59h] BYREF
  LONG cx; // [rsp+34h] [rbp-55h] BYREF
  DWORD v14; // [rsp+38h] [rbp-51h] BYREF
  void *v15; // [rsp+40h] [rbp-49h] BYREF
  __int64 v16; // [rsp+48h] [rbp-41h] BYREF
  char v17[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v18; // [rsp+70h] [rbp-19h]
  int v19; // [rsp+78h] [rbp-11h]
  int v20; // [rsp+7Ch] [rbp-Dh]
  DWORD *v21; // [rsp+80h] [rbp-9h]
  int v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+8Ch] [rbp+3h]
  void **v24; // [rsp+90h] [rbp+7h]
  int v25; // [rsp+98h] [rbp+Fh]
  int v26; // [rsp+9Ch] [rbp+13h]
  LONG *p_cx; // [rsp+A0h] [rbp+17h]
  int v28; // [rsp+A8h] [rbp+1Fh]
  int v29; // [rsp+ACh] [rbp+23h]
  LONG *v30; // [rsp+B0h] [rbp+27h]
  int v31; // [rsp+B8h] [rbp+2Fh]
  int v32; // [rsp+BCh] [rbp+33h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                               v6,
                               _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    cy = a3->cy;
    v16 = 0LL;
    v12 = cy;
    cx = a3->cx;
    v15 = a2;
    v14 = CurrentThreadId;
    v10 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v11 = *((_QWORD *)this + 6);
    v32 = 0;
    v29 = 0;
    v26 = 0;
    v23 = 0;
    v20 = 0;
    v30 = &v12;
    p_cx = &cx;
    v24 = &v15;
    v21 = &v14;
    v18 = &v16;
    v31 = 4;
    v28 = 4;
    v22 = 4;
    v25 = 8;
    v19 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v7,
      (unsigned __int8 *)dword_1804D3EC8,
      (const GUID *)(v11 + 8),
      v10,
      7u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::TrySetSizeInternal *)((char *)this + 8));
}
