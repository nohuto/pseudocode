/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801054F0
 * Callers:
 *     UnregisterStateChangeNotification @ 0x180103210 (UnregisterStateChangeNotification.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180105044 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180080450 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008047C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x180104324 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x1801043C8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x180104998 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1801049C8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180104B08 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x180105250 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(struct StateSpace *a1)
{
  int v2; // eax
  unsigned int ErrorIfNeeded; // ebx
  int v5; // eax
  struct wil::CallContextInfo *v6; // r8
  signed int v7; // eax
  __int64 v8; // rcx
  NTSTATUS v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rbx
  const char *v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rbx
  const char *v18; // rdi
  unsigned int v19; // eax
  Common::AutoNoImpersonateDuringScope *v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // [rsp+58h] [rbp-9h] BYREF
  ULONG ChangeStamp[2]; // [rsp+60h] [rbp-1h] BYREF
  ULONG BufferSize; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+78h] [rbp+17h] BYREF
  __int64 v30; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+88h] [rbp+27h] BYREF
  __int64 v32; // [rsp+90h] [rbp+2Fh] BYREF
  WNF_STATE_NAME StateName; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v2 != -2147024894 && v2 != -2147023728 )
  {
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, a1);
    if ( (ErrorIfNeeded & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x8B,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)ErrorIfNeeded,
        (int)"ReadStateName %ws %ws",
        *((const char **)a1 + 2),
        *((_QWORD *)a1 + 3));
      return ErrorIfNeeded;
    }
    v5 = NtDeleteWnfStateName(&StateName);
    if ( v5 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v5);
      ErrorIfNeeded = v7;
      if ( v7 > 0 )
        ErrorIfNeeded = (unsigned __int16)v7 | 0x80070000;
      if ( ErrorIfNeeded != -2147024894 )
        goto LABEL_15;
      BufferSize = 0;
      v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, 0LL, &BufferSize);
      if ( v9 != -1073741772 )
      {
        v10 = wil::details::static_lazy<StateManagerTelemetry>::get(
                v8,
                _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
        if ( *(_DWORD *)v10 <= 5u
          || (*(_QWORD *)(v10 + 16) & 0x400000000000LL) == 0
          || (*(_QWORD *)(v10 + 24) & 0x400000000000LL) != *(_QWORD *)(v10 + 24) )
        {
          goto LABEL_16;
        }
        v28 = *((_QWORD *)a1 + 2);
        v29 = *((_QWORD *)a1 + 3);
        v31 = (__int64)StateName;
        v30 = (__int64)a1;
        LODWORD(v25) = v9;
        v32 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v10,
          (unsigned __int8 *)dword_18027EDDF,
          v11,
          v12,
          (__int64)&v32,
          (__int64)&v25,
          (__int64)&v31,
          (__int64)&v30,
          (const WCHAR **)&v29,
          (const WCHAR **)&v28);
LABEL_15:
        if ( (ErrorIfNeeded & 0x80000000) != 0 )
        {
LABEL_16:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xB3,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
            (const char *)ErrorIfNeeded,
            (int)"NtDeleteWnfStateName %ws %ws %I64u",
            *((const char **)a1 + 2),
            *((_QWORD *)a1 + 3),
            StateName);
          return ErrorIfNeeded;
        }
      }
    }
    v13 = *((_QWORD *)a1 + 3);
    v14 = *((_QWORD *)a1 + 2);
    v15 = (const char *)StateName;
    v16 = StateChangeNotification::DeleteStateName(a1, &StateName, v6);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v16,
      (__int64)"DeleteStateName %I64u %ws %ws",
      v15,
      v14,
      v13);
    *(_QWORD *)ChangeStamp = 0LL;
    v17 = *((_QWORD *)a1 + 3);
    v18 = (const char *)*((_QWORD *)a1 + 2);
    v19 = Common::AutoNoImpersonateDuringScope::DropImpersonation((PHANDLE)ChangeStamp);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xC0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v19,
      (__int64)"DropImpersonation %ws %ws",
      v18,
      v17);
    v21 = StateChangeNotification::RemoveStateNameFromList(a1);
    if ( v21 < 0 )
    {
      v22 = wil::details::static_lazy<StateManagerTelemetry>::get(
              (__int64)v20,
              _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
      if ( *(_DWORD *)v22 > 5u
        && (*(_QWORD *)(v22 + 16) & 0x400000000000LL) != 0
        && (*(_QWORD *)(v22 + 24) & 0x400000000000LL) == *(_QWORD *)(v22 + 24) )
      {
        v32 = *((_QWORD *)a1 + 2);
        v31 = *((_QWORD *)a1 + 3);
        v29 = (__int64)StateName;
        v30 = (__int64)a1;
        LODWORD(v25) = v21;
        v28 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v22,
          byte_18027EE49,
          v23,
          v24,
          (__int64)&v28,
          (__int64)&v25,
          (__int64)&v29,
          (__int64)&v30,
          (__int64)&v31,
          (__int64)&v32);
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0xCE,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v21,
        (__int64)"RemoveStateNameFromList %ws %ws %I64u",
        *((const char **)a1 + 2),
        *((_QWORD *)a1 + 3),
        StateName);
    }
    if ( *(_QWORD *)ChangeStamp )
    {
      Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v20, *(void **)ChangeStamp);
      if ( (unsigned __int64)(*(_QWORD *)ChangeStamp - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)ChangeStamp);
    }
  }
  return 0LL;
}
