/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x180260BDC
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x18027934C (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027CBD4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

// Hidden C++ exception states: #wind=1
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
  __int64 v10; // [rsp+40h] [rbp-49h]
  _BYTE v11[32]; // [rsp+48h] [rbp-41h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-21h]
  int v13; // [rsp+70h] [rbp-19h]
  int v14; // [rsp+74h] [rbp-15h]
  void **v15; // [rsp+78h] [rbp-11h]
  int v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+84h] [rbp-5h]
  char *v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+90h] [rbp+7h]
  int v20; // [rsp+94h] [rbp+Bh]
  char *v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+A0h] [rbp+17h]
  int v23; // [rsp+A4h] [rbp+1Bh]
  bool *v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+B0h] [rbp+27h]
  int v26; // [rsp+B4h] [rbp+2Bh]
  void *v27; // [rsp+F0h] [rbp+67h] BYREF
  char v28; // [rsp+F8h] [rbp+6Fh] BYREF
  char v29; // [rsp+100h] [rbp+77h] BYREF

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v10 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v7 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                           v6,
                                           lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v13 = 4;
    v14 = 0;
    v15 = &v27;
    v16 = 8;
    v17 = 0;
    v18 = &v28;
    v19 = 1;
    v20 = 0;
    v21 = &v29;
    v22 = 1;
    v23 = 0;
    v24 = &a5;
    v25 = 1;
    v26 = 0;
    v8 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_180495FF3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 7u, (EVENT_DATA_DESCRIPTOR *)v11);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
