/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E783C
 * Callers:
 *     AppContainerUnregisterSid @ 0x1800E4320 (AppContainerUnregisterSid.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x180010004 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x180090B40 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800E68F0 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E6B58 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(void *const a1)
{
  int v1; // ebx
  struct wil::CallContextInfo *v2; // r8
  const GUID *v3; // rax
  void *v4; // rdx
  __int64 v5; // r8
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v12; // [rsp+68h] [rbp-A0h]
  int v13; // [rsp+78h] [rbp-90h] BYREF
  char v14; // [rsp+7Ch] [rbp-8Ch]
  GUID pActivityId; // [rsp+80h] [rbp-88h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-78h] BYREF
  _QWORD pData[5]; // [rsp+A8h] [rbp-60h] BYREF
  int v18; // [rsp+D0h] [rbp-38h]
  int v19; // [rsp+D4h] [rbp-34h]
  _BYTE v20[16]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR pwsz[264]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]
  void *v23; // [rsp+318h] [rbp+210h] BYREF

  v23 = a1;
  if ( a1 )
  {
    v13 = 0;
    v14 = 0;
    _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)&v13);
    if ( hProvider > 5u
      && (qword_18026A1E0 & 0x400000000000LL) != 0
      && (qword_18026A1E8 & 0x400000000000LL) == qword_18026A1E8 )
    {
      v3 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId((__int64)&v13);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A03B, &pActivityId, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v10[0] = off_1801A6CE0;
    v10[1] = &v13;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v11,
      (struct wil::details::IFailureCallback *)v10,
      v2);
    memset_0(pwsz, 0, 0x208uLL);
    pData[0] = &v23;
    pData[1] = &v13;
    pData[2] = pwsz;
    v1 = lambda_223aa9e089b972c4b6beca42c9dc9818_::operator()((__int64)pData);
    if ( v14 )
      EventActivityIdControl(4u, &ActivityId);
    v13 = 2;
    if ( hProvider > 5u
      && (qword_18026A1E0 & 0x400000000000LL) != 0
      && (qword_18026A1E8 & 0x400000000000LL) == qword_18026A1E8 )
    {
      v19 = 0;
      pData[4] = &v9;
      LODWORD(v9) = v1;
      v18 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, pwsz);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A257, &pActivityId, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v1 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E9,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v1);
    if ( v12 )
    {
      if ( v12 != GetCurrentThreadId() )
        wil::details::in1diag3::Log_Hr(retaddr, v4, v5, (const char *)0x8007029CLL);
      v12 = 0;
      v6 = (_QWORD **)v11[0];
      while ( 1 )
      {
        v7 = *v6;
        if ( !*v6 )
          break;
        if ( v7 == v11 )
        {
          *v6 = (_QWORD *)v11[2];
          break;
        }
        v6 = (_QWORD **)(v7 + 2);
        v11[0] = v7 + 2;
      }
      v11[0] = 0LL;
    }
    if ( v13 == 1 )
    {
      if ( v14 )
        EventActivityIdControl(4u, &ActivityId);
      v13 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>((const struct _TlgProvider_t *)&hProvider, &pActivityId);
    }
  }
  else
  {
    v1 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B4,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)v1;
}
