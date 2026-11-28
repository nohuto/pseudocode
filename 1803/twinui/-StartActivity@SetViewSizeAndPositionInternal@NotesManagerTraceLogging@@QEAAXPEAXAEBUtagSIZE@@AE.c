/*
 * XREFs of ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802607EC
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180278F98 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027CBD4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v7; // rcx
  const struct _TlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  DWORD v11; // [rsp+38h] [rbp-59h] BYREF
  char pData[32]; // [rsp+48h] [rbp-49h] BYREF
  DWORD *v13; // [rsp+68h] [rbp-29h]
  int v14; // [rsp+70h] [rbp-21h]
  int v15; // [rsp+74h] [rbp-1Dh]
  void **v16; // [rsp+78h] [rbp-19h]
  int v17; // [rsp+80h] [rbp-11h]
  int v18; // [rsp+84h] [rbp-Dh]
  const struct tagSIZE *v19; // [rsp+88h] [rbp-9h]
  int v20; // [rsp+90h] [rbp-1h]
  int v21; // [rsp+94h] [rbp+3h]
  LONG *p_cy; // [rsp+98h] [rbp+7h]
  int v23; // [rsp+A0h] [rbp+Fh]
  int v24; // [rsp+A4h] [rbp+13h]
  const struct tagPOINT *v25; // [rsp+A8h] [rbp+17h]
  int v26; // [rsp+B0h] [rbp+1Fh]
  int v27; // [rsp+B4h] [rbp+23h]
  const struct tagPOINT *v28; // [rsp+B8h] [rbp+27h]
  int v29; // [rsp+C0h] [rbp+2Fh]
  int v30; // [rsp+C4h] [rbp+33h]
  void *v31; // [rsp+100h] [rbp+6Fh] BYREF

  v31 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v8 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                           v7,
                                           lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v11 = CurrentThreadId;
    v13 = &v11;
    v16 = &v31;
    p_cy = &a3->cy;
    v14 = 4;
    v17 = 8;
    v19 = a3;
    v20 = 4;
    v23 = 4;
    v25 = a4;
    v26 = 4;
    v28 = a4;
    v29 = 4;
    v10 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_180496561, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v10, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
