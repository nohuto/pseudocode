/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000C2A4
 * Callers:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800DA6D4 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA71C (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800DA764 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800DA800 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800DB900 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x180009E80 (-Initialize@Logging@@CAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180028200 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___::_lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___ @ 0x1800DA51C (wil--details--lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___--_lambda_call__lambda_32c9.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2, int a3)
{
  REGHANDLE v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  ULONG v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned int *v16; // [rsp+30h] [rbp-40h] BYREF
  char v17; // [rsp+38h] [rbp-38h]
  const unsigned __int16 *v18; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+4Ch] [rbp-24h]
  int *v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h]
  int v23; // [rsp+5Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v25; // [rsp+A0h] [rbp+30h] BYREF

  v25 = a3;
  RtlAcquireSRWLockShared(&Logging::lock);
  v5 = Logging::eventRegisteredHandle;
  LOBYTE(v14) = 1;
  v16 = &v14;
  v17 = 1;
  if ( Logging::eventRegisteredHandle )
    goto LABEL_6;
  RtlReleaseSRWLockShared(&Logging::lock);
  LOBYTE(v14) = 0;
  v6 = Logging::Initialize();
  v7 = v6;
  if ( v6 >= 0 )
  {
    RtlAcquireSRWLockShared(&Logging::lock);
    v5 = Logging::eventRegisteredHandle;
    LOBYTE(v14) = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v8 = 1359LL;
      v9 = 320LL;
      goto LABEL_11;
    }
LABEL_6:
    if ( !EtwEventEnabled(v5, EventDescriptor) )
      goto LABEL_13;
    v15 = 0LL;
    v10 = RtlStringCchLengthW(a2, 0x7FFFFFFFuLL, &v15);
    if ( v10 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x148,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)(unsigned int)v10,
              v14);
LABEL_12:
      v7 = v11;
      goto LABEL_14;
    }
    v20 = 0;
    v23 = 0;
    v18 = a2;
    v19 = 2 * v15 + 2;
    v21 = &v25;
    v22 = 4;
    v12 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v18);
    if ( !v12 )
    {
LABEL_13:
      v7 = 0;
      goto LABEL_14;
    }
    v8 = v12;
    v9 = 336LL;
LABEL_11:
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v9,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
            (const char *)v8,
            v14);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x139,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  wil::details::lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___::_lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___(&v16);
  return v7;
}
