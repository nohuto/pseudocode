/*
 * XREFs of sub_140028518 @ 0x140028518
 * Callers:
 *     sub_1400284E0 @ 0x1400284E0 (sub_1400284E0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 */

int __fastcall sub_140028518(__int64 a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  _TP_WAIT *v5; // rcx
  void *v6; // rcx
  _TP_WORK *v7; // rcx
  HDESK v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  bool v12; // zf
  __int64 (__fastcall **v13)(void *); // rax

  v1 = *(void **)(a1 + 104);
  *(_QWORD *)a1 = &off_140082290;
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    TerminateJobObject(v4, 0x45Bu);
    CloseHandle(*(HANDLE *)(a1 + 160));
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  v5 = *(_TP_WAIT **)(a1 + 176);
  if ( v5 )
  {
    TpSetWait(v5, 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 176), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 176));
  }
  v6 = *(void **)(a1 + 184);
  if ( v6 )
  {
    ResetEvent(v6);
    CloseHandle(*(HANDLE *)(a1 + 184));
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  v7 = *(_TP_WORK **)(a1 + 200);
  if ( v7 )
  {
    TpWaitForWork(v7, 0);
    TpReleaseWork(*(PTP_WORK *)(a1 + 200));
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  v8 = *(HDESK *)(a1 + 136);
  if ( v8 )
    CloseDesktop(v8);
  v9 = *(void **)(a1 + 264);
  if ( v9 )
    CloseHandle(v9);
  v10 = *(void **)(a1 + 288);
  if ( v10 )
  {
    ResetEvent(v10);
    CloseHandle(*(HANDLE *)(a1 + 288));
  }
  v11 = *(void **)(a1 + 304);
  if ( v11 )
    CloseHandle(v11);
  if ( *(_QWORD *)(a1 + 312) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( *(_QWORD *)(a1 + 248) )
    sub_140009138((LPVOID *)(a1 + 248));
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( *(_QWORD *)(a1 + 320) )
    sub_140009138((LPVOID *)(a1 + 320));
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  v12 = *(_DWORD *)(a1 + 56) == 0;
  v13 = &off_140082280;
  *(_QWORD *)a1 = &off_140082280;
  if ( !v12 )
    LODWORD(v13) = RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return (int)v13;
}
