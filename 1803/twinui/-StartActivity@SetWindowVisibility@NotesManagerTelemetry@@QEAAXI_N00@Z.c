/*
 * XREFs of ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x1802609FC
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802796AC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027CB64 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManagerTelemetry::SetWindowVisibility::StartActivity(
        NotesManagerTelemetry::SetWindowVisibility *this,
        int a2,
        char a3,
        char a4,
        bool a5)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h]
  _BYTE v12[32]; // [rsp+48h] [rbp-41h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-21h]
  int v14; // [rsp+70h] [rbp-19h]
  int v15; // [rsp+74h] [rbp-15h]
  int *v16; // [rsp+78h] [rbp-11h]
  int v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+84h] [rbp-5h]
  char *v19; // [rsp+88h] [rbp-1h]
  int v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+94h] [rbp+Bh]
  char *v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A4h] [rbp+1Bh]
  bool *v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+B0h] [rbp+27h]
  int v27; // [rsp+B4h] [rbp+2Bh]
  int v28; // [rsp+F0h] [rbp+67h] BYREF
  char v29; // [rsp+F8h] [rbp+6Fh] BYREF
  char v30; // [rsp+100h] [rbp+77h] BYREF

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v11 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  v8 = *(const struct _TlgProvider_t **)(v7 + 8);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v14 = 4;
    v15 = 0;
    v16 = &v28;
    v17 = 4;
    v18 = 0;
    v19 = &v29;
    v20 = 1;
    v21 = 0;
    v22 = &v30;
    v23 = 1;
    v24 = 0;
    v25 = &a5;
    v26 = 1;
    v27 = 0;
    v9 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_180498649, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 7u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTelemetry::SetWindowVisibility *)((char *)this + 8));
}
