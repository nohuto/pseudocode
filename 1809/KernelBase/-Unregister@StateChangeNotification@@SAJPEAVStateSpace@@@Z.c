/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800035BC (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     UnregisterStateChangeNotification @ 0x1800088F0 (UnregisterStateChangeNotification.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x18000E4B4 (_TlgKeywordOn.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EB84 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000FEF0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000FF44 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ??0AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800907C8 (--0AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800907D8 (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180090B54 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180090C58 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1800910EC (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ @ 0x1800DABB4 (-Provider@StateManagerTelemetry@@SAQEBU_TlgProvider_t@@XZ.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(const char **a1)
{
  int v2; // eax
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
  if ( v2 != -2147023728 && v2 != -2147024894 )
  {
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, (struct StateSpace *)a1);
    if ( (ErrorIfNeeded & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x8C,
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
        goto LABEL_14;
      BufferSize = 0;
      LODWORD(v20) = NtQueryWnfStateData(&StateName, 0LL, 0LL, (PWNF_CHANGE_STAMP)&ChangeStamp, 0LL, &BufferSize);
      if ( (_DWORD)v20 != -1073741772 )
      {
        v7 = StateManagerTelemetry::Provider();
        if ( *(_DWORD *)v7 <= 5u || !TlgKeywordOn(v7, 0x400000000000uLL) )
          goto LABEL_15;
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
        TlgWrite(v9, &unk_180234137, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
LABEL_14:
        if ( (ErrorIfNeeded & 0x80000000) != 0 )
        {
LABEL_15:
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xB3,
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
    v10 = a1[3];
    v11 = a1[2];
    v12 = (const char *)StateName;
    v13 = StateChangeNotification::DeleteStateName((struct StateSpace *)a1, &StateName);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v13,
      (__int64)"DeleteStateName %ull %ws %ws",
      v12,
      v11,
      v10);
    Common::AutoNoImpersonateDuringScope::AutoNoImpersonateDuringScope((Common::AutoNoImpersonateDuringScope *)&ChangeStamp);
    v14 = a1[3];
    v15 = a1[2];
    v16 = Common::AutoNoImpersonateDuringScope::DropImpersonation(&ChangeStamp);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xC0,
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
          TlgWrite(v18, &unk_1802340DB, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
        }
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0xCD,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)BufferSize,
        (__int64)"RemoveStateNameFromList %ws %ws %ull",
        a1[2],
        a1[3],
        StateName);
    }
    Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope((Common::AutoNoImpersonateDuringScope *)&ChangeStamp);
  }
  return 0LL;
}
