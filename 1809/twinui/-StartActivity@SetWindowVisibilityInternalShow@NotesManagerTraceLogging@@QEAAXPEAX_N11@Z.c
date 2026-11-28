/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x1802C8FFC
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E0F60 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001ED54 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        void *a2,
        char a3,
        char a4,
        bool a5)
{
  __int64 v6; // rcx
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-41h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-21h]
  int v12; // [rsp+70h] [rbp-19h]
  int v13; // [rsp+74h] [rbp-15h]
  void **v14; // [rsp+78h] [rbp-11h]
  int v15; // [rsp+80h] [rbp-9h]
  int v16; // [rsp+84h] [rbp-5h]
  char *v17; // [rsp+88h] [rbp-1h]
  int v18; // [rsp+90h] [rbp+7h]
  int v19; // [rsp+94h] [rbp+Bh]
  char *v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+A0h] [rbp+17h]
  int v22; // [rsp+A4h] [rbp+1Bh]
  bool *v23; // [rsp+A8h] [rbp+1Fh]
  int v24; // [rsp+B0h] [rbp+27h]
  int v25; // [rsp+B4h] [rbp+2Bh]
  void *v26; // [rsp+F0h] [rbp+67h] BYREF
  char v27; // [rsp+F8h] [rbp+6Fh] BYREF
  char v28; // [rsp+100h] [rbp+77h] BYREF

  v28 = a4;
  v27 = a3;
  v26 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = (const struct _TlgProvider_t *)wil::details::static_lazy<NotesManagerLogging>::get(
                                        v6,
                                        (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v7 > 5u )
  {
    v13 = 0;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v14 = &v26;
    v17 = &v27;
    v20 = &v28;
    v23 = &a5;
    v12 = 4;
    v15 = 8;
    v18 = 1;
    v21 = 1;
    v24 = 1;
    v8 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_1804ED15E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 7u, (EVENT_DATA_DESCRIPTOR *)v10);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
