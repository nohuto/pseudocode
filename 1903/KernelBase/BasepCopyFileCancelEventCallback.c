/*
 * XREFs of BasepCopyFileCancelEventCallback @ 0x1800B9710
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DCC0 (CloseHandle.c)
 *     CancelIoEx @ 0x180079C80 (CancelIoEx.c)
 */

void __fastcall BasepCopyFileCancelEventCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  HANDLE *v4; // rcx
  HANDLE *v5; // rax
  void *v6; // rcx

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)a2);
  v4 = (HANDLE *)*((_QWORD *)a2 + 5);
  if ( v4 && *v4 != (HANDLE)-1LL )
  {
    CancelIoEx(*v4, 0LL);
    CloseHandle(**((HANDLE **)a2 + 5));
    **((_QWORD **)a2 + 5) = -1LL;
  }
  v5 = (HANDLE *)*((_QWORD *)a2 + 6);
  if ( v5 && *v5 != (HANDLE)-1LL )
  {
    CloseHandle(*v5);
    **((_QWORD **)a2 + 6) = -1LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)a2);
  v6 = (void *)*((_QWORD *)a2 + 7);
  if ( v6 != (void *)-1LL )
    CancelIoEx(v6, 0LL);
}
