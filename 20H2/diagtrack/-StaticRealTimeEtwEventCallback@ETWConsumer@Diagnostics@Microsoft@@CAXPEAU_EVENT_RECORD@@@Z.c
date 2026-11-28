/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800290F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(struct _EVENT_RECORD *a1)
{
  __int64 v1; // rbx
  Microsoft::Diagnostics::ETWConsumer *v3; // rbx
  HANDLE CurrentThread; // rax
  __int64 v5; // rbx
  __int16 v6; // [rsp+20h] [rbp-30h] BYREF
  char *v7; // [rsp+28h] [rbp-28h]
  unsigned __int64 v8; // [rsp+30h] [rbp-20h]
  struct _EVENT_RECORD *v9; // [rsp+38h] [rbp-18h]
  _BYTE v10[4]; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+44h] [rbp-Ch]
  ULONGLONG UnbiasedTime; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 CycleTime; // [rsp+88h] [rbp+38h] BYREF
  ULONGLONG v14; // [rsp+90h] [rbp+40h] BYREF

  v1 = (__int64)*(&xmmword_180385AB0 + 1);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v1 + 264) = UnbiasedTime / 0x2710;
  v3 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v6 = 0;
  v7 = (char *)v3 + 1096;
  v8 = CycleTime;
  v9 = a1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v10, 0LL);
  v11 = 0;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    v3,
    (struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *)&v6);
  v5 = (__int64)*(&xmmword_180385AB0 + 1);
  v14 = 0LL;
  QueryUnbiasedInterruptTime(&v14);
  *(_QWORD *)(v5 + 264) = v14 / 0x2710;
}
