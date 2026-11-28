/*
 * XREFs of McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0167BC4
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0030190 (IpFlcReceivePreValidatedPackets.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00345B0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C00356B0 (Ipv4EnumerateAllPaths.c)
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0074910 (IppDereferenceLocalMulticastAddress.c)
 *     IppJoinGroupAtFl @ 0x1C00908B8 (IppJoinGroupAtFl.c)
 *     IpFlcAddGroupComplete @ 0x1C0090960 (IpFlcAddGroupComplete.c)
 *     IppMulticastTraceError @ 0x1C00944D8 (IppMulticastTraceError.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0097070 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCreateMulticastSessionState @ 0x1C0097924 (IppCreateMulticastSessionState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        char a9,
        char a10)
{
  _BYTE v11[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  char *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  char *v16; // [rsp+60h] [rbp-39h]
  __int64 v17; // [rsp+68h] [rbp-31h]
  int *v18; // [rsp+70h] [rbp-29h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  int v21; // [rsp+88h] [rbp-11h]
  int v22; // [rsp+8Ch] [rbp-Dh]
  char *v23; // [rsp+90h] [rbp-9h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  char *v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+E8h] [rbp+4Fh] BYREF

  v27 = a4;
  v13 = 4LL;
  v22 = 0;
  v12 = &v27;
  v14 = &a5;
  v16 = &a6;
  v15 = 4LL;
  v18 = &a7;
  v20 = a8;
  v21 = a7;
  v23 = &a9;
  v25 = &a10;
  v17 = 4LL;
  v19 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 8u, (PEVENT_DATA_DESCRIPTOR)v11);
}
