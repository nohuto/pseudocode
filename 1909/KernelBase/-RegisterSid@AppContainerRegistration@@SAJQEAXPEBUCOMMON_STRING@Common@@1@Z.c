/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000FE1C
 * Callers:
 *     AppContainerRegisterSid @ 0x180010050 (AppContainerRegisterSid.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000823C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEB4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFD0 (GetCurrentThreadId.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18000FFF4 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x180091260 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAA00 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800E6290 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  struct wil::CallContextInfo *v3; // r8
  unsigned int v4; // ebx
  void *v5; // rdx
  unsigned int v6; // r8d
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  const GUID *v10; // rax
  __int64 v11; // rdx
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  const struct Common::COMMON_STRING *v14; // [rsp+38h] [rbp-C8h] BYREF
  const struct Common::COMMON_STRING *v15; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+80h] [rbp-80h] BYREF
  char v20; // [rsp+84h] [rbp-7Ch]
  GUID pActivityId; // [rsp+88h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+98h] [rbp-68h] BYREF
  void **pData[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v24[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v25[16]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pwsz[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]
  void *v28; // [rsp+340h] [rbp+240h] BYREF

  v28 = a1;
  v14 = a2;
  v15 = a3;
  if ( !a1 || !a2 || !a3 )
  {
    v11 = 549LL;
    goto LABEL_38;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v11 = 550LL;
    goto LABEL_38;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v11 = 551LL;
LABEL_38:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  v19 = 0;
  v20 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(&v19);
  if ( hProvider > 5u
    && (qword_18026A1E0 & 0x400000000000LL) != 0
    && (qword_18026A1E8 & 0x400000000000LL) == qword_18026A1E8 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, *((LPCWSTR *)v14 + 1));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, *((LPCWSTR *)v15 + 1));
    v10 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v19);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023AC31, &pActivityId, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v16[0] = off_180107070;
  v16[1] = &v19;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)v16,
    v3);
  memset_0(pwsz, 0, 0x208uLL);
  pData[0] = &v28;
  pData[1] = (void **)&v14;
  pData[2] = (void **)&v15;
  pData[3] = (void **)&v19;
  v24[0] = pwsz;
  v4 = lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator()(pData);
  if ( v20 )
    EventActivityIdControl(4u, &ActivityId);
  v19 = 2;
  if ( hProvider > 5u
    && (qword_18026A1E0 & 0x400000000000LL) != 0
    && (qword_18026A1E8 & 0x400000000000LL) == qword_18026A1E8 )
  {
    v13 = v4;
    v24[0] = &v13;
    v24[1] = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, pwsz);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023AD5C, &pActivityId, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (v4 & 0x80000000) == 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v4);
  if ( v18 )
  {
    if ( v18 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v5, v6, (const char *)0x8007029CLL, cData);
    v7 = (_QWORD **)v17[0];
    v18 = 0;
    while ( 1 )
    {
      v8 = *v7;
      if ( !*v7 )
        break;
      if ( v8 == v17 )
      {
        *v7 = (_QWORD *)v17[2];
        break;
      }
      v7 = (_QWORD **)(v8 + 2);
      v17[0] = v8 + 2;
    }
    v17[0] = 0LL;
  }
  if ( v19 == 1 )
  {
    if ( v20 )
      EventActivityIdControl(4u, &ActivityId);
    v19 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, &pActivityId);
  }
  return v4;
}
