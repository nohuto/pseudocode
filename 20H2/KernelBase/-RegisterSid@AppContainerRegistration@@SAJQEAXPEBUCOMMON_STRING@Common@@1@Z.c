/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18008F68C
 * Callers:
 *     AppContainerRegisterSid @ 0x18008F570 (AppContainerRegisterSid.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18008F640 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x18009D580 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z @ 0x1801130B8 (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18011328C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180113338 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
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
  int v10; // eax
  __int64 v11; // rdx
  int v12; // [rsp+28h] [rbp-E0h]
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+70h] [rbp-98h]
  _QWORD v18[5]; // [rsp+80h] [rbp-88h] BYREF
  int v19; // [rsp+A8h] [rbp-60h] BYREF
  char v20; // [rsp+ACh] [rbp-5Ch]
  int v21[4]; // [rsp+B0h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v23[528]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]
  void *v25; // [rsp+318h] [rbp+210h] BYREF
  const struct Common::COMMON_STRING *v26; // [rsp+320h] [rbp+218h] BYREF
  const struct Common::COMMON_STRING *v27; // [rsp+328h] [rbp+220h] BYREF

  v27 = a3;
  v26 = a2;
  v25 = a1;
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
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)&v19);
  if ( (unsigned int)dword_1802B62C8 > 5
    && (qword_1802B62D8 & 0x400000000000LL) != 0
    && (qword_1802B62E0 & 0x400000000000LL) == qword_1802B62E0 )
  {
    v13 = *((_QWORD *)v27 + 1);
    v14 = *((_QWORD *)v26 + 1);
    v10 = _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v19);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (int)&dword_1802B62C8,
      (int)&dword_18027F2D0,
      (int)v21,
      v10,
      (__int64)&v14,
      (__int64)&v13);
  }
  v15[0] = off_1801343C8;
  v15[1] = &v19;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)v15,
    v3);
  memset_0(v23, 0, 0x208uLL);
  v18[0] = &v25;
  v18[1] = &v26;
  v18[2] = &v27;
  v18[3] = &v19;
  v18[4] = v23;
  v4 = lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator()(v18);
  if ( v20 )
    EventActivityIdControl(4u, &ActivityId);
  v19 = 2;
  if ( (unsigned int)dword_1802B62C8 > 5
    && (qword_1802B62D8 & 0x400000000000LL) != 0
    && (qword_1802B62E0 & 0x400000000000LL) == qword_1802B62E0 )
  {
    LODWORD(v13) = v4;
    v14 = (__int64)v23;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)&dword_1802B62C8,
      (int)&dword_18027F306,
      (__int64)&v13,
      (__int64)&v14);
  }
  if ( (v4 & 0x80000000) == 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v4);
  if ( v17 )
  {
    if ( v17 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v5, v6, (const char *)0x8007029CLL, v12);
    v17 = 0;
    v7 = (_QWORD **)v16[0];
    while ( 1 )
    {
      v8 = *v7;
      if ( !*v7 )
        break;
      if ( v8 == v16 )
      {
        *v7 = (_QWORD *)v16[2];
        break;
      }
      v7 = (_QWORD **)(v8 + 2);
      v16[0] = v8 + 2;
    }
    v16[0] = 0LL;
  }
  if ( v19 == 1 )
  {
    if ( v20 )
      EventActivityIdControl(4u, &ActivityId);
    v19 = 2;
    _tlgWriteActivityAutoStop<70368744177664,5>(&dword_1802B62C8, v21);
  }
  return v4;
}
