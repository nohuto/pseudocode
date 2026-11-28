/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180113D40
 * Callers:
 *     AppContainerUnregisterSid @ 0x180110D10 (AppContainerUnregisterSid.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18008F640 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x18009D580 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18011328C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180113338 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x180113410 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(void *const a1)
{
  int v1; // ebx
  struct wil::CallContextInfo *v2; // r8
  const GUID *v3; // rax
  __int64 v4; // r9
  void *v5; // rdx
  __int64 v6; // r8
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-B0h] BYREF
  int v14; // [rsp+70h] [rbp-98h]
  int v15; // [rsp+80h] [rbp-88h] BYREF
  char v16; // [rsp+84h] [rbp-84h]
  GUID v17; // [rsp+88h] [rbp-80h] BYREF
  GUID ActivityId; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v19[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v20[528]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]
  void *v22; // [rsp+2F8h] [rbp+1F0h] BYREF

  v22 = a1;
  if ( a1 )
  {
    v15 = 0;
    v16 = 0;
    _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)&v15);
    if ( (unsigned int)dword_1802B62C8 > 5
      && (qword_1802B62D8 & 0x400000000000LL) != 0
      && (qword_1802B62E0 & 0x400000000000LL) == qword_1802B62E0 )
    {
      v3 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId((__int64)&v15);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1802B62C8,
        (unsigned __int8 *)dword_18027F230,
        &v17,
        v3,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    }
    v12[0] = off_1801E38F8;
    v12[1] = &v15;
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v13,
      (struct wil::details::IFailureCallback *)v12,
      v2);
    memset_0(v20, 0, 0x208uLL);
    v19[0] = &v22;
    v19[1] = &v15;
    v19[2] = v20;
    v1 = lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator()((__int64)v19);
    if ( v16 )
      EventActivityIdControl(4u, &ActivityId);
    v15 = 2;
    if ( (unsigned int)dword_1802B62C8 > 5
      && (qword_1802B62D8 & 0x400000000000LL) != 0
      && (qword_1802B62E0 & 0x400000000000LL) == qword_1802B62E0 )
    {
      LODWORD(v10) = v1;
      v11 = (__int64)v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (__int64)&dword_1802B62C8,
        (unsigned __int8 *)dword_18027F256,
        &v17,
        v4,
        (__int64)&v10,
        (const WCHAR **)&v11);
    }
    if ( v1 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E9,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v1);
    if ( v14 )
    {
      if ( v14 != GetCurrentThreadId() )
        wil::details::in1diag3::Log_Hr(retaddr, v5, v6, (const char *)0x8007029CLL);
      v14 = 0;
      v7 = (_QWORD **)v13[0];
      while ( 1 )
      {
        v8 = *v7;
        if ( !*v7 )
          break;
        if ( v8 == v13 )
        {
          *v7 = (_QWORD *)v13[2];
          break;
        }
        v7 = (_QWORD **)(v8 + 2);
        v13[0] = v8 + 2;
      }
      v13[0] = 0LL;
    }
    if ( v15 == 1 )
    {
      if ( v16 )
        EventActivityIdControl(4u, &ActivityId);
      v15 = 2;
      _tlgWriteActivityAutoStop<70368744177664,5>((__int64)&dword_1802B62C8, &v17);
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
