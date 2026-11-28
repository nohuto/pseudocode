/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18004F620
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(struct _EVENT_RECORD *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::ETWConsumer *v3; // rbx
  HANDLE CurrentThread; // rax
  __int64 v5; // rbx
  __int16 v6; // [rsp+20h] [rbp-30h] BYREF
  char *v7; // [rsp+28h] [rbp-28h]
  unsigned __int64 v8; // [rsp+30h] [rbp-20h]
  struct _EVENT_RECORD *v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]
  ULONGLONG UnbiasedTime; // [rsp+88h] [rbp+38h] BYREF
  unsigned __int64 CycleTime; // [rsp+90h] [rbp+40h] BYREF
  ULONGLONG v14; // [rsp+98h] [rbp+48h] BYREF

  v2 = (__int64)*(&xmmword_180382A60 + 1);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *(_QWORD *)(v2 + 264) = UnbiasedTime / 0x2710;
  v3 = (Microsoft::Diagnostics::ETWConsumer *)*((_QWORD *)a1 + 13);
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  v6 = 0;
  v7 = (char *)v3 + 1096;
  v8 = CycleTime;
  v9 = a1;
  v10 = dword_180382AC0;
  v11 = 0;
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
    v3,
    (struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *)&v6);
  v5 = (__int64)*(&xmmword_180382A60 + 1);
  v14 = 0LL;
  QueryUnbiasedInterruptTime(&v14);
  *(_QWORD *)(v5 + 264) = v14 / 0x2710;
}
