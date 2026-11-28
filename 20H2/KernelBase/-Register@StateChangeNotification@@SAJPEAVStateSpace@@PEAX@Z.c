/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180105044
 * Callers:
 *     RegisterStateChangeNotification @ 0x180102DC0 (RegisterStateChangeNotification.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x1801043C8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180104790 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180105330 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x180105400 (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801054F0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18010590C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Register(struct StateSpace *a1, char *SecurityDescriptor)
{
  NTSTATUS v4; // eax
  int v5; // edi
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // [rsp+50h] [rbp+7h] BYREF
  __int64 v13; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+60h] [rbp+17h] BYREF
  __int64 v15; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+27h] BYREF
  __int64 v17; // [rsp+78h] [rbp+2Fh] BYREF
  _WNF_STATE_NAME StateName; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = NtCreateWnfStateName(&StateName, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, SecurityDescriptor);
  v5 = StateChangeNotification::ReportWNFCreateErrorIfNeeded(v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v5,
      (int)"NtCreateWnfStateName %p",
      SecurityDescriptor);
    return (unsigned int)v5;
  }
  v5 = StateChangeNotification::WriteStateName(a1, &StateName);
  if ( StateChangeNotification::ReportRegWriteErrorIfNeeded(v5, a1) < 0 )
  {
    StateChangeNotification::Unregister(a1);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v5,
        (int)"WriteStateName %ws %ws",
        *((const char **)a1 + 2),
        *((_QWORD *)a1 + 3));
    return (unsigned int)v5;
  }
  v8 = StateChangeNotification::AddStateNameToList(StateName, a1);
  if ( v8 < 0 )
  {
    v9 = wil::details::static_lazy<StateManagerTelemetry>::get(
           v7,
           _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *(_DWORD *)v9 > 5u
      && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      v13 = *((_QWORD *)a1 + 2);
      v14 = *((_QWORD *)a1 + 3);
      v16 = (__int64)StateName;
      v15 = (__int64)a1;
      LODWORD(v12) = v8;
      v17 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v9,
        (unsigned __int8 *)dword_18027EEB5,
        v10,
        v11,
        (__int64)&v17,
        (__int64)&v12,
        (__int64)&v16,
        (__int64)&v15,
        (const WCHAR **)&v14,
        (const WCHAR **)&v13);
    }
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v8,
      (__int64)"AddStateNameToList %ws %ws %I64u",
      *((const char **)a1 + 2),
      *((_QWORD *)a1 + 3),
      StateName);
  }
  return 0LL;
}
