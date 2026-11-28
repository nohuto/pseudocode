/*
 * XREFs of ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x180039DC0
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18003B7A0 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18003BBB0 (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180004FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::InitializeSessionInfo(
        struct Microsoft::Diagnostics::OsEvents::SessionInfo *a1)
{
  DWORD CurrentThreadId; // ebx
  DWORD CurrentProcessId; // eax
  DWORD v4; // [rsp+20h] [rbp-18h]

  memset_0(a1, 0, 0xF8uLL);
  *(_DWORD *)a1 = 248;
  *((_DWORD *)a1 + 29) = 120;
  CurrentThreadId = GetCurrentThreadId();
  CurrentProcessId = GetCurrentProcessId();
  v4 = CurrentThreadId;
  StringCchPrintfW((unsigned __int16 *)a1 + 60, 64LL, L"DiagtrackStateCapture-%d-%d", CurrentProcessId, v4);
  *((_DWORD *)a1 + 12) = 1;
  *((_DWORD *)a1 + 13) = 1;
  *((_DWORD *)a1 + 14) = 1;
  *((_DWORD *)a1 + 11) = 0x20000;
  *((_DWORD *)a1 + 16) = 402654208;
}
