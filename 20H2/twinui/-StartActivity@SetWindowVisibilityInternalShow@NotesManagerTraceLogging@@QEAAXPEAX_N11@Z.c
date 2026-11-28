/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x1802B9F54
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802CFFCC (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E320 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800532E4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18005335C (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C04EC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        void *a2,
        char a3,
        char a4,
        bool a5)
{
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  const GUID *v11; // rax
  __int64 v12; // r8
  bool v13; // [rsp+38h] [rbp-71h] BYREF
  char v14; // [rsp+39h] [rbp-70h] BYREF
  char v15; // [rsp+3Ah] [rbp-6Fh] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-6Dh] BYREF
  void *v17; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-51h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-31h]
  int v21; // [rsp+80h] [rbp-29h]
  int v22; // [rsp+84h] [rbp-25h]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-21h]
  int v24; // [rsp+90h] [rbp-19h]
  int v25; // [rsp+94h] [rbp-15h]
  void **v26; // [rsp+98h] [rbp-11h]
  int v27; // [rsp+A0h] [rbp-9h]
  int v28; // [rsp+A4h] [rbp-5h]
  char *v29; // [rsp+A8h] [rbp-1h]
  int v30; // [rsp+B0h] [rbp+7h]
  int v31; // [rsp+B4h] [rbp+Bh]
  char *v32; // [rsp+B8h] [rbp+Fh]
  int v33; // [rsp+C0h] [rbp+17h]
  int v34; // [rsp+C4h] [rbp+1Bh]
  bool *v35; // [rsp+C8h] [rbp+1Fh]
  int v36; // [rsp+D0h] [rbp+27h]
  int v37; // [rsp+D4h] [rbp+2Bh]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                                v9,
                                _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                  + 1);
  if ( *v10 > 5u )
  {
    v18 = 0LL;
    v13 = a5;
    v14 = a4;
    v15 = a3;
    v17 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v12 = *((_QWORD *)this + 6);
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v35 = &v13;
    v32 = &v14;
    v29 = &v15;
    v26 = &v17;
    p_CurrentThreadId = &CurrentThreadId;
    v20 = &v18;
    v36 = 1;
    v33 = 1;
    v30 = 1;
    v27 = 8;
    v21 = 8;
    v24 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v10,
      (unsigned __int8 *)dword_1804D5EBB,
      (const GUID *)(v12 + 8),
      v11,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
