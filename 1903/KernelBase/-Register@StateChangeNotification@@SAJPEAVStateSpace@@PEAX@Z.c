/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180006FC0
 * Callers:
 *     RegisterStateChangeNotification @ 0x180006AC0 (RegisterStateChangeNotification.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180007278 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180007574 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _TlgKeywordOn @ 0x18000C450 (_TlgKeywordOn.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026D78 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18008259C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18008E4F0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@SA_NXZ @ 0x18008EF7C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2008c_27529029@@@wil@@SA_NX.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DA914 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall StateChangeNotification::Register(const char **a1, void *SecurityDescriptor)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  const struct _TlgProvider_t *v6; // rax
  unsigned int v7; // edi
  const struct _TlgProvider_t *v9; // rax
  const WCHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  char *v12; // [rsp+40h] [rbp-C0h] BYREF
  _WNF_STATE_NAME v13; // [rsp+48h] [rbp-B8h] BYREF
  const char **v14; // [rsp+50h] [rbp-B0h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-A0h] BYREF
  char **v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+8Ch] [rbp-74h]
  _WNF_STATE_NAME *v20; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+9Ch] [rbp-64h]
  const char ***v23; // [rsp+A0h] [rbp-60h]
  int v24; // [rsp+A8h] [rbp-58h]
  int v25; // [rsp+ACh] [rbp-54h]
  _BYTE v26[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v27[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  char **v29; // [rsp+F0h] [rbp-10h]
  int v30; // [rsp+F8h] [rbp-8h]
  int v31; // [rsp+FCh] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v4 = NtCreateWnfStateName(&StateName, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, SecurityDescriptor);
  v5 = RtlNtStatusToDosErrorNoTeb(v4);
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  LODWORD(v12) = v5;
  if ( v5 < 0 )
  {
    v6 = StateManagerTelemetry::Provider();
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v31 = 0;
      v29 = &v12;
      v30 = 4;
      TlgWrite(v6, &unk_180239B1D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = (unsigned int)v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x7B,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v12,
        (int)"NtCreateWnfStateName %p",
        (const char *)SecurityDescriptor);
      return v7;
    }
  }
  v7 = StateChangeNotification::WriteStateName((struct StateSpace *)a1, (BYTE *)&StateName);
  if ( (int)StateChangeNotification::ReportRegWriteErrorIfNeeded(v7, (struct StateSpace *)a1) < 0 )
  {
    StateChangeNotification::Unregister((struct StateSpace *)a1);
    if ( (v7 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x81,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)v7,
        (int)"WriteStateName %ws %ws",
        a1[2],
        a1[3]);
    return v7;
  }
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2008c_27529029>::__private_IsEnabled() )
  {
    LODWORD(v12) = StateChangeNotification::AddStateNameToList(StateName, (struct StateSpace *)a1);
    if ( (int)v12 < 0 )
    {
      v9 = StateManagerTelemetry::Provider();
      if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x400000000000uLL) )
      {
        v10 = (const WCHAR *)a1[3];
        v19 = 0;
        v22 = 0;
        v25 = 0;
        v17 = &v12;
        v13 = StateName;
        v20 = &v13;
        v21 = 8;
        v24 = 8;
        v23 = &v14;
        v18 = 4;
        v14 = a1;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v10);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, (LPCWSTR)a1[2]);
        TlgWrite(v11, &unk_180239C99, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v16);
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x91,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v12,
        (__int64)"AddStateNameToList %ws %ws %ull",
        a1[2],
        a1[3],
        StateName);
    }
  }
  return 0LL;
}
