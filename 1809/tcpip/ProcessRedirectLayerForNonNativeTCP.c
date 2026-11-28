/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C0151840
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C005A28C (AleInspectConnectRequest.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0150914 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0150944 (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0150AFC (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C0151CF8 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0151D4C (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C01522D4 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C015B600 (AleHasRedirectRecordForFlow.c)
 */

__int64 __fastcall ProcessRedirectLayerForNonNativeTCP(
        __int64 *a1,
        int a2,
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
  char v27; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v28; // [rsp+6Ah] [rbp-9Eh]
  int v29; // [rsp+6Ch] [rbp-9Ch]
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  void **v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h]
  _QWORD v36[16]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v37[8]; // [rsp+128h] [rbp+20h] BYREF

  v32 = a8;
  v28 = a3;
  v29 = a2;
  v35 = a10;
  memset(v37, 0, sizeof(v37));
  memset(v36, 0, sizeof(v36));
  v12 = *(_DWORD *)(a9 + 8);
  v13 = 0LL;
  v34 = 0LL;
  v27 = 0;
  v14 = 0LL;
  v15 = *(__int128 ***)(a6 + 16);
  v31 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v16 = *v15;
  if ( v28 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v37, v16, v12, a4);
    WORD1(v36[0]) = a5;
    HIDWORD(v36[0]) = *a7;
    LOWORD(v36[0]) = 2;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v37, v16, v12, a4);
    v17 = *(_OWORD *)a7;
    LOWORD(v36[0]) = 23;
    WORD1(v36[0]) = a5;
    LODWORD(v36[3]) = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&v36[1] = v17;
  }
  if ( !(unsigned __int8)AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1) )
  {
    TlShimQueryNonTcpRedirectRecords(v28 != 2 ? 0x29 : 0, a9, &v33);
    v13 = v33;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v32,
                                v36,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v29,
                                v33,
                                (void **)&v31);
    v21 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v23, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v14 = v31;
    }
    else
    {
      v14 = v31;
      v13 = 0LL;
      v25 = AleInspectConnectRequest(
              (unsigned int *)*a1,
              (KSPIN_LOCK)v31[23],
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              (__int64)v31,
              v29,
              v35,
              v37,
              v36,
              &v34,
              &v27,
              (__int64)&v30);
      v21 = v25;
      if ( v25 == 259 )
        return v21;
      if ( v25 )
      {
        WfpReportSysErrorAsNtStatus(v26, (int)"AleInspectConnectRequest", v25);
      }
      else if ( v27 )
      {
        v18 = v30;
        TlShimFixupRedirectRecord(*a1, v30, v14 + 23);
        v19 = TlShimInjectRedirectedPacket(
                v36,
                v37,
                v18,
                v32,
                *a1,
                *(_QWORD *)(a9 + 16),
                *(_DWORD *)(a9 + 24),
                *(_QWORD *)(a9 + 32),
                *(_DWORD *)(a9 + 40),
                ***(_DWORD ***)(a6 + 8),
                v29);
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
    v18 = v30;
    goto LABEL_11;
  }
  v18 = v30;
  v19 = TlShimInjectRedirectedPacket(
          v30 + 200,
          v37,
          v30,
          v32,
          *a1,
          *(_QWORD *)(a9 + 16),
          *(_DWORD *)(a9 + 24),
          *(_QWORD *)(a9 + 32),
          *(_DWORD *)(a9 + 40),
          ***(_DWORD ***)(a6 + 8),
          v29);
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
