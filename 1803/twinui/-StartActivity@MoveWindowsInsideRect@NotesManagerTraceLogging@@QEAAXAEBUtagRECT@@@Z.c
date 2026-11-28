/*
 * XREFs of ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x18025FAB8
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x180276ADC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18027C384 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027CBD4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
        NotesManagerTraceLogging::MoveWindowsInsideRect *this,
        const struct tagRECT *a2)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rsi
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  DWORD v8; // [rsp+38h] [rbp-39h] BYREF
  char pData[32]; // [rsp+48h] [rbp-29h] BYREF
  DWORD *v10; // [rsp+68h] [rbp-9h]
  int v11; // [rsp+70h] [rbp-1h]
  int v12; // [rsp+74h] [rbp+3h]
  const struct tagRECT *v13; // [rsp+78h] [rbp+7h]
  int v14; // [rsp+80h] [rbp+Fh]
  int v15; // [rsp+84h] [rbp+13h]
  LONG *p_top; // [rsp+88h] [rbp+17h]
  int v17; // [rsp+90h] [rbp+1Fh]
  int v18; // [rsp+94h] [rbp+23h]
  LONG *p_right; // [rsp+98h] [rbp+27h]
  int v20; // [rsp+A0h] [rbp+2Fh]
  int v21; // [rsp+A4h] [rbp+33h]
  LONG *p_bottom; // [rsp+A8h] [rbp+37h]
  int v23; // [rsp+B0h] [rbp+3Fh]
  int v24; // [rsp+B4h] [rbp+43h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotesManagerLogging>::get(
                                           v4,
                                           lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v12 = 0;
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v8 = CurrentThreadId;
    v10 = &v8;
    p_top = &a2->top;
    p_right = &a2->right;
    p_bottom = &a2->bottom;
    v11 = 4;
    v13 = a2;
    v14 = 4;
    v17 = 4;
    v20 = 4;
    v23 = 4;
    v7 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_180492EA4, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v7, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((NotesManagerTraceLogging::MoveWindowsInsideRect *)((char *)this + 8));
}
