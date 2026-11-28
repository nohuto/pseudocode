/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800D76DC
 * Callers:
 *     AppContainerRegisterSid @ 0x1800D1DC0 (AppContainerRegisterSid.c)
 * Callees:
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800D5E6C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800D7C54 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1800D7C78 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  const GUID *v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp-49h] BYREF
  const struct Common::COMMON_STRING *v8; // [rsp+38h] [rbp-41h] BYREF
  const struct Common::COMMON_STRING *v9; // [rsp+40h] [rbp-39h] BYREF
  int v10; // [rsp+48h] [rbp-31h] BYREF
  char v11; // [rsp+4Ch] [rbp-2Dh]
  GUID pActivityId; // [rsp+50h] [rbp-29h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-19h] BYREF
  void **pData[4]; // [rsp+70h] [rbp-9h] BYREF
  unsigned int *v15; // [rsp+90h] [rbp+17h] BYREF
  int v16; // [rsp+98h] [rbp+1Fh]
  int v17; // [rsp+9Ch] [rbp+23h]
  char v18[16]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  void *v20; // [rsp+E0h] [rbp+67h] BYREF

  v20 = a1;
  v8 = a2;
  v9 = a3;
  if ( !a1 || !a2 || !a3 )
  {
    v5 = 509LL;
    goto LABEL_24;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v5 = 510LL;
    goto LABEL_24;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v5 = 511LL;
LABEL_24:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  v10 = 0;
  v11 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(&v10);
  if ( dword_18023D000 > 5u
    && (qword_18023D010 & 0x400000000000LL) != 0
    && (qword_18023D018 & 0x400000000000LL) == qword_18023D018 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v15, *((LPCWSTR *)v8 + 1));
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, *((LPCWSTR *)v9 + 1));
    v3 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v10);
    TlgWrite(
      (TraceLoggingHProvider)&dword_18023D000,
      &unk_18020B888,
      &pActivityId,
      v3,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  pData[0] = &v20;
  pData[1] = (void **)&v8;
  pData[2] = (void **)&v9;
  pData[3] = (void **)&v10;
  v4 = lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator()(pData);
  if ( v11 )
    EventActivityIdControl(4u, &ActivityId);
  v10 = 2;
  if ( dword_18023D000 > 5u
    && (qword_18023D010 & 0x400000000000LL) != 0
    && (qword_18023D018 & 0x400000000000LL) == qword_18023D018 )
  {
    v17 = 0;
    v15 = &v7;
    v7 = v4;
    v16 = 4;
    TlgWrite(
      (TraceLoggingHProvider)&dword_18023D000,
      &unk_18020B9D8,
      &pActivityId,
      0LL,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    if ( v10 == 1 )
    {
      if ( v11 )
        EventActivityIdControl(4u, &ActivityId);
      v10 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>((const struct _TlgProvider_t *)&dword_18023D000, &pActivityId);
    }
  }
  return v4;
}
