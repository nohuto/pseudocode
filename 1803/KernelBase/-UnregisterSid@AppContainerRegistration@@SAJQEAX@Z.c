/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800D79C8
 * Callers:
 *     AppContainerUnregisterSid @ 0x1800D1EF0 (AppContainerUnregisterSid.c)
 * Callees:
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800D5E6C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800D7C54 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1800D7C78 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(void *const a1)
{
  unsigned int v1; // ebx
  const GUID *v2; // rax
  unsigned int v4; // [rsp+38h] [rbp-19h] BYREF
  int v5; // [rsp+40h] [rbp-11h] BYREF
  char v6; // [rsp+44h] [rbp-Dh]
  GUID pActivityId; // [rsp+48h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp+7h] BYREF
  _QWORD pData[5]; // [rsp+68h] [rbp+17h] BYREF
  int v10; // [rsp+90h] [rbp+3Fh]
  int v11; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  void *v13; // [rsp+B8h] [rbp+67h] BYREF

  v13 = a1;
  if ( a1 )
  {
    v5 = 0;
    v6 = 0;
    _TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(&v5);
    if ( dword_18023D000 > 5u
      && (qword_18023D010 & 0x400000000000LL) != 0
      && (qword_18023D018 & 0x400000000000LL) == qword_18023D018 )
    {
      v2 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_TlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v5);
      TlgWrite(
        (TraceLoggingHProvider)&dword_18023D000,
        &unk_18020B843,
        &pActivityId,
        v2,
        2u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    pData[0] = &v13;
    pData[1] = &v5;
    v1 = lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator()((__int64)pData);
    if ( v6 )
      EventActivityIdControl(4u, &ActivityId);
    v5 = 2;
    if ( dword_18023D000 > 5u
      && (qword_18023D010 & 0x400000000000LL) != 0
      && (qword_18023D018 & 0x400000000000LL) == qword_18023D018 )
    {
      v11 = 0;
      pData[4] = &v4;
      v4 = v1;
      v10 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&dword_18023D000,
        &unk_18020B95F,
        &pActivityId,
        0LL,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      if ( v5 == 1 )
      {
        if ( v6 )
          EventActivityIdControl(4u, &ActivityId);
        v5 = 2;
        _TlgWriteActivityAutoStop<70368744177664,5>((const struct _TlgProvider_t *)&dword_18023D000, &pActivityId);
      }
    }
  }
  else
  {
    v1 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
  }
  return v1;
}
