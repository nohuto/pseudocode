/*
 * XREFs of McTemplateK0qbq @ 0x1C00F1DA8
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0060F70 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C00F2678 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C00F4870 (TcpFinishDeferredPortSelection.c)
 *     TcpInspectBindEndpoint @ 0x1C0107864 (TcpInspectBindEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qbq(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  char *v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+A8h] [rbp+28h] BYREF

  v15 = a4;
  v11 = a4;
  v9 = 4LL;
  v8 = &v15;
  v10 = a5;
  v13 = &a6;
  v12 = 0;
  v14 = 4LL;
  return McGenEventWriteKM(a1, a2, a3, 4u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
