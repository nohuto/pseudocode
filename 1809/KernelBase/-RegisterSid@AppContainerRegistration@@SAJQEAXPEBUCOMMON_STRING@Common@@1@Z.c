/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000E2DC
 * Callers:
 *     AppContainerRegisterSid @ 0x18000E1C0 (AppContainerRegisterSid.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18000E290 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800E89C0 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800E9EB4 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  struct wil::CallContextInfo *v3; // r8
  bool v4; // r9
  unsigned int v5; // ebx
  void *v6; // rdx
  unsigned int v7; // r8d
  _QWORD **v8; // rcx
  _QWORD *v9; // rax
  const GUID *v11; // rax
  __int64 v12; // rdx
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  const struct Common::COMMON_STRING *v15; // [rsp+38h] [rbp-C8h] BYREF
  const struct Common::COMMON_STRING *v16; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+80h] [rbp-80h] BYREF
  char v21; // [rsp+84h] [rbp-7Ch]
  GUID pActivityId; // [rsp+88h] [rbp-78h] BYREF
  GUID ActivityId; // [rsp+98h] [rbp-68h] BYREF
  _QWORD pData[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v25[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v26[16]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pwsz[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]
  void *v29; // [rsp+340h] [rbp+240h] BYREF

  v29 = a1;
  v15 = a2;
  v16 = a3;
  if ( !a1 || !a2 || !a3 )
  {
    v12 = 549LL;
    goto LABEL_38;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v12 = 550LL;
    goto LABEL_38;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v12 = 551LL;
LABEL_38:
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      cData);
    return v5;
  }
  v20 = 0;
  v21 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)&v20);
  if ( hProvider > 5u
    && (qword_1802651E0 & 0x400000000000LL) != 0
    && (qword_1802651E8 & 0x400000000000LL) == qword_1802651E8 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, *((LPCWSTR *)v15 + 1));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, *((LPCWSTR *)v16 + 1));
    v11 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v20);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023460B, &pActivityId, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v17[0] = off_180109040;
  v17[1] = &v20;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)v17,
    v3,
    v4);
  memset_0(pwsz, 0, 0x208uLL);
  pData[0] = &v29;
  pData[1] = &v15;
  pData[2] = &v16;
  pData[3] = &v20;
  v25[0] = pwsz;
  v5 = lambda_908a8638ee57663e6e5e2bade2982202_::operator()(pData);
  if ( v21 )
    EventActivityIdControl(4u, &ActivityId);
  v20 = 2;
  if ( hProvider > 5u
    && (qword_1802651E0 & 0x400000000000LL) != 0
    && (qword_1802651E8 & 0x400000000000LL) == qword_1802651E8 )
  {
    v14 = v5;
    v25[0] = &v14;
    v25[1] = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, pwsz);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234911, &pActivityId, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (v5 & 0x80000000) == 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v5,
      cData);
  if ( v19 )
  {
    if ( v19 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v6, v7, (const char *)0x8007029CLL, cData);
    v8 = (_QWORD **)v18[0];
    v19 = 0;
    while ( 1 )
    {
      v9 = *v8;
      if ( !*v8 )
        break;
      if ( v9 == v18 )
      {
        *v8 = (_QWORD *)v18[2];
        break;
      }
      v8 = (_QWORD **)(v9 + 2);
      v18[0] = v9 + 2;
    }
    v18[0] = 0LL;
  }
  if ( v20 == 1 )
  {
    if ( v21 )
      EventActivityIdControl(4u, &ActivityId);
    v20 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, &pActivityId);
  }
  return v5;
}
