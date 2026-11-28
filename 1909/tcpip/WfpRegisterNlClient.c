/*
 * XREFs of WfpRegisterNlClient @ 0x1C0239B10
 * Callers:
 *     IPSecRegisterOffloadNlClient @ 0x1C0239148 (IPSecRegisterOffloadNlClient.c)
 *     IPSecInitializeTunnelModule @ 0x1C0239E4C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

NTSTATUS __fastcall WfpRegisterNlClient(
        __int128 *a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char *ClientContext)
{
  __int128 v14; // xmm0
  char v15; // al
  char v16; // al
  NTSTATUS result; // eax
  __int64 v18; // rcx

  memset(ClientContext, 0, 0x130uLL);
  *(_WORD *)ClientContext = 24;
  *((_DWORD *)ClientContext + 1) = 1;
  v14 = *a1;
  *((_WORD *)ClientContext + 12) = a2;
  *((_DWORD *)ClientContext + 73) = 1;
  *(_OWORD *)(ClientContext + 8) = v14;
  *((_DWORD *)ClientContext + 74) = 1;
  *((_QWORD *)ClientContext + 10) = &NPI_NETWORK_LAYER_ID;
  *((_QWORD *)ClientContext + 6) = WfpNlcAttachNlProvider;
  *((_QWORD *)ClientContext + 7) = WfpNlcDetachNlProvider;
  *((_QWORD *)ClientContext + 8) = WfpNlcCleanupNlProviderContext;
  *((_DWORD *)ClientContext + 10) = 4718592;
  *((_DWORD *)ClientContext + 18) = 2621440;
  *((_DWORD *)ClientContext + 24) = 0;
  *((_QWORD *)ClientContext + 11) = ClientContext;
  *((_QWORD *)ClientContext + 13) = 0LL;
  memset(ClientContext + 112, 0, 0x98uLL);
  *((_QWORD *)ClientContext + 16) = a10;
  *((_QWORD *)ClientContext + 19) = a5;
  *((_QWORD *)ClientContext + 20) = a6;
  *((_QWORD *)ClientContext + 21) = a7;
  *((_QWORD *)ClientContext + 22) = a8;
  *((_QWORD *)ClientContext + 27) = a9;
  v15 = (ClientContext[120] ^ (16 * a11)) & 0x10;
  *((_WORD *)ClientContext + 57) = 152;
  v16 = ClientContext[120] ^ v15;
  *((_WORD *)ClientContext + 58) = a2;
  ClientContext[120] = v16 | 8;
  *((_DWORD *)ClientContext + 68) = 1;
  *((_DWORD *)ClientContext + 72) = 1;
  result = NmrRegisterClient(
             (PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 40),
             ClientContext,
             (PHANDLE)ClientContext + 4);
  if ( result )
  {
    WfpReportSysErrorAsNtStatus(v18, (int)"WfpRegisterNlClient", result);
    return -1073741823;
  }
  return result;
}
