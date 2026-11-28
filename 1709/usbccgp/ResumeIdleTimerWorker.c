/*
 * XREFs of ResumeIdleTimerWorker @ 0x1C0020590
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x1C0006820 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0005310 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     AcquireMutex @ 0x1C001FAF0 (AcquireMutex.c)
 */

LONG __fastcall ResumeIdleTimerWorker(__int64 a1)
{
  int v2; // edi
  ULONG v3; // edi
  int v4; // edx
  __int64 v6; // [rsp+30h] [rbp-18h]

  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v2 = *(_DWORD *)(a1 + 856);
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x3Eu,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    v2);
  *(_BYTE *)(a1 + 860) = 1;
  if ( v2 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    LODWORD(v6) = 3;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x3Fu,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(a1 + 32),
      v6,
      1);
    v3 = *(_DWORD *)(a1 + 864);
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 7, 53, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
    KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)-1LL, v3, 0x1F4u, (PKDPC)(a1 + 792));
  }
  return KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
}
