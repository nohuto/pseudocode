/*
 * XREFs of McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FB074
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0001D80 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0002520 (TcpUpdateBacklogTcbSend.c)
 *     IppTimerEvaluateMode @ 0x1C003E780 (IppTimerEvaluateMode.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008BB00 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     OlmProcessRscStateChange @ 0x1C00907D0 (OlmProcessRscStateChange.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011AEF0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     IpFlcDeleteInterface @ 0x1C014FF00 (IpFlcDeleteInterface.c)
 *     IppCreateInterface @ 0x1C0151574 (IppCreateInterface.c)
 *     IppCreateSubInterface @ 0x1C015238C (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C01527E0 (IppDeleteSubInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0qqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 4LL;
  v8 = &v18;
  v11 = 4LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v7);
}
