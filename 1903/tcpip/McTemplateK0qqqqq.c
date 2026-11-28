/*
 * XREFs of McTemplateK0qqqqq @ 0x1C014E974
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C003DA30 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C003DB38 (TcpTryToIncreaseBacklogTcbSend.c)
 *     IppTimerEvaluateMode @ 0x1C006D72C (IppTimerEvaluateMode.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009603C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     IppCreateSubInterface @ 0x1C00C2D58 (IppCreateSubInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0177940 (IpFlcDeleteInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01786E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0178AA0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppDeleteSubInterface @ 0x1C0178ED8 (IppDeleteSubInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0133C2C (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0qqqqq(
        struct _MCGEN_TRACE_CONTEXT *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  char *v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  char *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  char *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  char *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+C8h] [rbp+5Fh] BYREF

  v20 = a4;
  v11 = 4LL;
  v10 = &v20;
  v13 = 4LL;
  v12 = &a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  v15 = 4LL;
  v17 = 4LL;
  v19 = 4LL;
  return McGenEventWrite(a1, a2, a3, 6u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
