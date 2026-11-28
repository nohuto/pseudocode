/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C01534C0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     AleInspectConnectRequest @ 0x1C004F6F4 (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C0152534 (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0152564 (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C015271C (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C0153984 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01539D8 (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C0153F64 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C015D0F8 (AleHasRedirectRecordForFlow.c)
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
  int v13; // r9d
  __int64 v14; // r15
  void **v15; // r14
  __int128 **v16; // r8
  __int128 *v17; // r8
  __int128 v18; // xmm0
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  int RedirectCallbackContext; // eax
  __int64 v24; // rcx
  int v26; // eax
  __int64 v27; // rcx
  char v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+6Ch] [rbp-9Ch]
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  void **v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  _DWORD *v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-68h]
  _DWORD v37[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v38[8]; // [rsp+128h] [rbp+20h] BYREF

  v33 = a7;
  v32 = a8;
  v29 = a2;
  v36 = a10;
  memset(v38, 0, sizeof(v38));
  memset(&v37[1], 0, 0x7CuLL);
  v13 = *(_DWORD *)(a9 + 8);
  v14 = 0LL;
  v35 = 0LL;
  v28 = 0;
  v15 = 0LL;
  v16 = *(__int128 ***)(a6 + 16);
  v31 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v17 = *v16;
  if ( a3 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v38, v17, v13, a4);
    HIWORD(v37[0]) = a5;
    LOWORD(v37[0]) = 2;
    v37[1] = *v33;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v38, v17, v13, a4);
    LOWORD(v37[0]) = 23;
    HIWORD(v37[0]) = a5;
    v18 = *(_OWORD *)v33;
    v37[6] = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&v37[2] = v18;
  }
  if ( !(unsigned __int8)AleHasRedirectRecordForFlow((PKSPIN_LOCK)*a1) )
  {
    TlShimQueryNonTcpRedirectRecords(a3 != 2 ? 0x29 : 0, a9, &v34);
    v14 = v34;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v32,
                                v37,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v29,
                                v34,
                                (void **)&v31);
    v22 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v24, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v15 = v31;
    }
    else
    {
      v15 = v31;
      v14 = 0LL;
      v26 = AleInspectConnectRequest(
              (unsigned int *)*a1,
              (KSPIN_LOCK)v31[23],
              (__int64)TlShimInspectConnectRequestComplete,
              0LL,
              (__int64)v31,
              v29,
              v36,
              v38,
              v37,
              &v35,
              &v28,
              (__int64)&v30);
      v22 = v26;
      if ( v26 == 259 )
        return v22;
      if ( v26 )
      {
        WfpReportSysErrorAsNtStatus(v27, (int)"AleInspectConnectRequest", v26);
      }
      else if ( v28 )
      {
        v19 = v30;
        TlShimFixupRedirectRecord(*a1, v30, v15 + 23);
        v20 = TlShimInjectRedirectedPacket(
                v37,
                v38,
                v19,
                v32,
                *a1,
                *(_QWORD *)(a9 + 16),
                *(_DWORD *)(a9 + 24),
                *(_QWORD *)(a9 + 32),
                *(_DWORD *)(a9 + 40),
                ***(_DWORD ***)(a6 + 8),
                v29);
        v22 = v20;
        if ( !v20 )
        {
          v19 = 0LL;
          v22 = 259;
          goto LABEL_11;
        }
        goto LABEL_6;
      }
    }
    v19 = v30;
    goto LABEL_11;
  }
  v19 = v30;
  v20 = TlShimInjectRedirectedPacket(
          v30 + 200,
          v38,
          v30,
          v32,
          *a1,
          *(_QWORD *)(a9 + 16),
          *(_DWORD *)(a9 + 24),
          *(_QWORD *)(a9 + 32),
          *(_DWORD *)(a9 + 40),
          ***(_DWORD ***)(a6 + 8),
          v29);
  v22 = v20;
  if ( !v20 )
    return 259;
LABEL_6:
  WfpReportSysErrorAsNtStatus(v21, (int)"AlepInjectRedirectedPacket", v20);
LABEL_11:
  if ( v19 )
    AleRedirectRecordDereference(v19);
  if ( v15 )
    AlepDestroyRedirectCallbackContext(v15);
  if ( v14 )
    AleRedirectRecordDereference(v14);
  return v22;
}
