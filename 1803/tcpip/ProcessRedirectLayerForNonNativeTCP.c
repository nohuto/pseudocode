/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C0077440 (AleInspectConnectRequest.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0118E94 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0118EC4 (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0119074 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C011C200 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C011C254 (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C011C7A4 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C0128398 (AleHasRedirectRecordForFlow.c)
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        IPPROTO a2,
        __int16 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // r9d
  __int64 v13; // r15
  void **v14; // r14
  __int128 **v15; // r8
  __int128 *v16; // r8
  __int128 v17; // xmm0
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  int RedirectCallbackContext; // eax
  __int64 v23; // rcx
  int v25; // eax
  __int64 v26; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t NumberOfBytes; // [rsp+48h] [rbp-C0h]
  size_t NumberOfBytesa; // [rsp+48h] [rbp-C0h]
  IPPROTO v31[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h]
  __int64 v35; // [rsp+88h] [rbp-80h] BYREF
  __int64 v36; // [rsp+90h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h]
  _QWORD Src[16]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v39[8]; // [rsp+128h] [rbp+20h] BYREF

  v34 = a8;
  HIWORD(v31[0]) = a3;
  v31[1] = a2;
  v37 = a10;
  memset(v39, 0, sizeof(v39));
  memset(Src, 0, sizeof(Src));
  v12 = *(_DWORD *)(a9 + 8);
  v13 = 0LL;
  v36 = 0LL;
  LOBYTE(v31[0]) = 0;
  v14 = 0LL;
  v15 = *(__int128 ***)(a6 + 16);
  v33 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v16 = *v15;
  if ( HIWORD(v31[0]) == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v39, v16, v12, a4);
    WORD1(Src[0]) = a5;
    HIDWORD(Src[0]) = *a7;
    LOWORD(Src[0]) = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v39, v16, v12, a4);
    v17 = *(_OWORD *)a7;
    LOWORD(Src[0]) = 23;
    WORD1(Src[0]) = a5;
    LODWORD(Src[3]) = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&Src[1] = v17;
  }
  if ( !(unsigned __int8)AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1) )
  {
    TlShimQueryNonTcpRedirectRecords(HIWORD(v31[0]) != 2 ? 0x29 : 0, a9, &v35);
    v13 = v35;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v34,
                                Src,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v31[1],
                                v35,
                                (void **)&v33);
    v21 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v23, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v14 = (void **)v33;
    }
    else
    {
      v14 = (void **)v33;
      v13 = 0LL;
      v25 = AleInspectConnectRequest(
              (unsigned int *)*a1,
              *(_QWORD *)(v33 + 184),
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              v33,
              v31[1],
              v37,
              v39,
              Src,
              &v36,
              v31,
              (__int64)&v32);
      v21 = v25;
      if ( v25 == 259 )
        return v21;
      if ( v25 )
      {
        WfpReportSysErrorAsNtStatus(v26, (int)"AleInspectConnectRequest", v25);
      }
      else if ( LOBYTE(v31[0]) )
      {
        v18 = v32;
        TlShimFixupRedirectRecord(*a1, v32, v14 + 23);
        LODWORD(NumberOfBytesa) = *(_DWORD *)(a9 + 40);
        LODWORD(Sizea) = *(_DWORD *)(a9 + 24);
        v19 = TlShimInjectRedirectedPacket(
                Src,
                *a1,
                *(void **)(a9 + 16),
                Sizea,
                *(void **)(a9 + 32),
                NumberOfBytesa,
                (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
                v31[1]);
        v21 = v19;
        if ( !v19 )
        {
          v18 = 0LL;
          v21 = 259;
          goto LABEL_11;
        }
        goto LABEL_6;
      }
    }
    v18 = v32;
    goto LABEL_11;
  }
  v18 = v32;
  LODWORD(NumberOfBytes) = *(_DWORD *)(a9 + 40);
  LODWORD(Size) = *(_DWORD *)(a9 + 24);
  v19 = TlShimInjectRedirectedPacket(
          (void *)(v32 + 184),
          *a1,
          *(void **)(a9 + 16),
          Size,
          *(void **)(a9 + 32),
          NumberOfBytes,
          (COMPARTMENT_ID)***(_DWORD ***)(a6 + 8),
          v31[1]);
  v21 = v19;
  if ( !v19 )
    return 259;
LABEL_6:
  WfpReportSysErrorAsNtStatus(v20, (int)"AlepInjectRedirectedPacket", v19);
LABEL_11:
  if ( v18 )
    AleRedirectRecordDereference(v18);
  if ( v14 )
    AlepDestroyRedirectCallbackContext(v14);
  if ( v13 )
    AleRedirectRecordDereference(v13);
  return v21;
}
