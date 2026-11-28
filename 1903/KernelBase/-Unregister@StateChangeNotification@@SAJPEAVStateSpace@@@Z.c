/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18008259C
 * Callers:
 *     UnregisterStateChangeNotification @ 0x180006D40 (UnregisterStateChangeNotification.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180006FC0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000A268 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000A2BC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000A50C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _TlgKeywordOn @ 0x18000C450 (_TlgKeywordOn.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026D78 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x18008E39C (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008E718 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18008E81C (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18008EDDC (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@SA_NXZ @ 0x18008EF7C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@SA_NX.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA914 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(const char **a1)
{
  int v2; // ebx
  unsigned int ErrorIfNeeded; // ebx
  int v5; // eax
  signed int v6; // eax
  const struct _TlgProvider_t *v7; // rax
  const WCHAR *v8; // rdx
  TraceLoggingHProvider v9; // r10
  const char *v10; // rsi
  const char *v11; // rbx
  const char *v12; // rdi
  unsigned int v13; // eax
  const char *v14; // rbx
  const char *v15; // rdi
  unsigned int v16; // eax
  const struct _TlgProvider_t *v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  ULONG BufferSize; // [rsp+48h] [rbp-79h] BYREF
  const char *v20; // [rsp+50h] [rbp-71h] BYREF
  HANDLE ChangeStamp; // [rsp+58h] [rbp-69h] BYREF
  const char **v22; // [rsp+60h] [rbp-61h] BYREF
  const char **v23; // [rsp+68h] [rbp-59h] BYREF
  const char *v24; // [rsp+70h] [rbp-51h] BYREF
  WNF_STATE_NAME StateName; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v26[32]; // [rsp+88h] [rbp-39h] BYREF
  ULONG *p_BufferSize; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+B0h] [rbp-11h]
  int v29; // [rsp+B4h] [rbp-Dh]
  const char ***v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+C0h] [rbp-1h]
  int v32; // [rsp+C4h] [rbp+3h]
  const char ***v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+D0h] [rbp+Fh]
  int v35; // [rsp+D4h] [rbp+13h]
  const char **v36; // [rsp+D8h] [rbp+17h] BYREF
  int v37; // [rsp+E0h] [rbp+1Fh]
  int v38; // [rsp+E4h] [rbp+23h]
  const char **v39; // [rsp+E8h] [rbp+27h] BYREF
  int v40; // [rsp+F0h] [rbp+2Fh]
  int v41; // [rsp+F4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = StateChangeNotification::ReadStateName((struct StateSpace *)a1, &StateName);
  if ( (!(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::__private_IsEnabled()
     || v2 != -2147023728)
    && v2 != -2147024894 )
  {
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, (struct StateSpace *)a1);
    if ( (ErrorIfNeeded & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xA6,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)ErrorIfNeeded,
        (int)"ReadStateName %ws %ws",
        a1[2],
        a1[3]);
      return ErrorIfNeeded;
    }
    v5 = NtDeleteWnfStateName(&StateName);
    if ( v5 < 0 )
    {
      v6 = RtlNtStatusToDosErrorNoTeb(v5);
      ErrorIfNeeded = v6;
      if ( v6 > 0 )
        ErrorIfNeeded = (unsigned __int16)v6 | 0x80070000;
      if ( ErrorIfNeeded != -2147024894 )
        goto LABEL_16;
      BufferSize = 0;
      LODWORD(v20) = NtQueryWnfStateData(&StateName, 0LL, 0LL, (PWNF_CHANGE_STAMP)&ChangeStamp, 0LL, &BufferSize);
      if ( (_DWORD)v20 != -1073741772 )
      {
        if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::__private_IsEnabled() )
          goto LABEL_17;
        v7 = StateManagerTelemetry::Provider();
        if ( *(_DWORD *)v7 <= 5u || !TlgKeywordOn(v7, 0x400000000000uLL) )
          goto LABEL_17;
        v8 = (const WCHAR *)a1[3];
        v29 = 0;
        v32 = 0;
        v35 = 0;
        p_BufferSize = (ULONG *)&v20;
        v22 = (const char **)StateName;
        v30 = &v22;
        v33 = &v23;
        v28 = 4;
        v31 = 8;
        v23 = a1;
        v34 = 8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v36, v8);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v39, (LPCWSTR)a1[2]);
        TlgWrite(v9, &unk_180239C3F, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
LABEL_16:
        if ( (ErrorIfNeeded & 0x80000000) != 0 )
        {
LABEL_17:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xD6,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
            (const char *)ErrorIfNeeded,
            (int)"NtDeleteWnfStateName %ws %ws %ull",
            a1[2],
            a1[3],
            StateName);
          return ErrorIfNeeded;
        }
      }
    }
    if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::__private_IsEnabled() )
    {
      v10 = a1[3];
      v11 = a1[2];
      v12 = (const char *)StateName;
      v13 = StateChangeNotification::DeleteStateName((struct StateSpace *)a1, &StateName);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        223LL,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)v13,
        (__int64)"DeleteStateName %ull %ws %ws",
        v12,
        v11,
        v10);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&ChangeStamp);
      v14 = a1[3];
      v15 = a1[2];
      v16 = Common::AutoNoImpersonateDuringScope::DropImpersonation(&ChangeStamp);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        229LL,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)v16,
        (__int64)"DropImpersonation %ws %ws",
        v15,
        v14);
      BufferSize = StateChangeNotification::RemoveStateNameFromList((struct StateSpace *)a1);
      if ( (BufferSize & 0x80000000) != 0 )
      {
        v17 = StateManagerTelemetry::Provider();
        if ( *(_DWORD *)v17 > 5u )
        {
          if ( TlgKeywordOn(v17, 0x400000000000uLL) )
          {
            v29 = 0;
            v32 = 0;
            v35 = 0;
            v38 = 0;
            v41 = 0;
            p_BufferSize = &BufferSize;
            v23 = (const char **)StateName;
            v30 = &v23;
            v33 = &v22;
            v20 = a1[3];
            v36 = &v20;
            v24 = a1[2];
            v39 = &v24;
            v28 = 4;
            v31 = 8;
            v22 = a1;
            v34 = 8;
            v37 = 8;
            v40 = 8;
            TlgWrite(v18, &unk_180239BE3, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
          }
        }
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          242LL,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          (const char *)BufferSize,
          (__int64)"RemoveStateNameFromList %ws %ws %ull",
          a1[2],
          a1[3],
          StateName);
      }
      Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope((Common::AutoNoImpersonateDuringScope *)&ChangeStamp);
    }
  }
  return 0LL;
}
