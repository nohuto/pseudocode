/*
 * XREFs of McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0163770
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0030190 (IpFlcReceivePreValidatedPackets.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00345B0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C00356B0 (Ipv4EnumerateAllPaths.c)
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0074910 (IppDereferenceLocalMulticastAddress.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppDadComplete @ 0x1C008CA54 (IppDadComplete.c)
 *     IppRestartDad @ 0x1C008D328 (IppRestartDad.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0097070 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0166AB4 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        const char *a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        char a12,
        char a13)
{
  const char *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v18; // [rsp+30h] [rbp-C1h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-B1h] BYREF
  int *v20; // [rsp+50h] [rbp-A1h]
  __int64 v21; // [rsp+58h] [rbp-99h]
  const char *v22; // [rsp+60h] [rbp-91h]
  int v23; // [rsp+68h] [rbp-89h]
  int v24; // [rsp+6Ch] [rbp-85h]
  int *v25; // [rsp+70h] [rbp-81h]
  __int64 v26; // [rsp+78h] [rbp-79h]
  int *v27; // [rsp+80h] [rbp-71h]
  __int64 v28; // [rsp+88h] [rbp-69h]
  __int64 v29; // [rsp+90h] [rbp-61h]
  int v30; // [rsp+98h] [rbp-59h]
  int v31; // [rsp+9Ch] [rbp-55h]
  int *v32; // [rsp+A0h] [rbp-51h]
  __int64 v33; // [rsp+A8h] [rbp-49h]
  char *v34; // [rsp+B0h] [rbp-41h]
  __int64 v35; // [rsp+B8h] [rbp-39h]
  __int64 v36; // [rsp+C0h] [rbp-31h]
  int v37; // [rsp+C8h] [rbp-29h]
  int v38; // [rsp+CCh] [rbp-25h]
  char *v39; // [rsp+D0h] [rbp-21h]
  __int64 v40; // [rsp+D8h] [rbp-19h]
  char *v41; // [rsp+E0h] [rbp-11h]
  __int64 v42; // [rsp+E8h] [rbp-9h]
  int v43; // [rsp+128h] [rbp+37h] BYREF

  v43 = a4;
  v21 = 4LL;
  v18 = 0;
  v14 = a5;
  v20 = &v43;
  if ( a5 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a5[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5;
  }
  v23 = v16;
  v24 = 0;
  v31 = 0;
  v25 = &v18;
  if ( !a5 )
    v14 = "NULL";
  v22 = v14;
  v27 = &a7;
  v29 = a8;
  v30 = a7;
  v32 = &a9;
  v34 = &a10;
  v36 = a11;
  v37 = a9;
  v39 = &a12;
  v41 = &a13;
  v38 = 0;
  v26 = 4LL;
  v28 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v40 = 4LL;
  v42 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 0xBu, (PEVENT_DATA_DESCRIPTOR)v19);
}
