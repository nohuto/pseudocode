/*
 * XREFs of ProcessRedirectLayerForNonNativeTCP @ 0x1C0123648
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     AleInspectConnectRequest @ 0x1C0018D48 (AleInspectConnectRequest.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     AleRedirectRecordDereference @ 0x1C012087C (AleRedirectRecordDereference.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C01208AC (AlepCreateRedirectCallbackContext.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0120A64 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimFixupRedirectRecord @ 0x1C0123C58 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0123CAC (TlShimInjectRedirectedPacket.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C0124234 (TlShimQueryNonTcpRedirectRecords.c)
 *     AleHasRedirectRecordForFlow @ 0x1C0130094 (AleHasRedirectRecordForFlow.c)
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
  void **v13; // rsi
  __int64 v14; // r14
  __int128 **v15; // r8
  __int128 *v16; // r8
  __int16 v17; // r11
  __int128 v18; // xmm0
  int v19; // eax
  KSPIN_LOCK *v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // ebx
  const char *v24; // rdx
  int v25; // r12d
  int RedirectCallbackContext; // eax
  __int64 v27; // rcx
  _BYTE v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v30; // [rsp+62h] [rbp-9Eh]
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h]
  void **v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h]
  _DWORD v38[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v39[8]; // [rsp+120h] [rbp+20h] BYREF

  v34 = a8;
  v30 = a3;
  v32 = a2;
  v37 = a10;
  memset(v39, 0, sizeof(v39));
  memset(&v38[1], 0, 0x7CuLL);
  v12 = *(_DWORD *)(a9 + 8);
  v36 = 0LL;
  v13 = 0LL;
  v29[0] = 0;
  v14 = 0LL;
  v15 = *(__int128 ***)(a6 + 16);
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v16 = *v15;
  if ( v30 == 2 )
  {
    INETADDR_SETSOCKADDR(2, (__int64)v39, v16, v12, a4);
    HIWORD(v38[0]) = a5;
    v38[1] = *a7;
  }
  else
  {
    INETADDR_SETSOCKADDR(23, (__int64)v39, v16, v12, a4);
    v18 = *(_OWORD *)a7;
    HIWORD(v38[0]) = a5;
    v19 = *(_DWORD *)(a9 + 8);
    *(_OWORD *)&v38[2] = v18;
    v38[6] = v19;
  }
  v20 = (KSPIN_LOCK *)*a1;
  LOWORD(v38[0]) = v17;
  if ( (unsigned __int8)AleHasRedirectRecordForFlow(v20) )
  {
    v21 = TlShimInjectRedirectedPacket(
            v31 + 200,
            v39,
            v31,
            v34,
            *a1,
            *(_QWORD *)(a9 + 16),
            *(_DWORD *)(a9 + 24),
            *(_QWORD *)(a9 + 32),
            *(_DWORD *)(a9 + 40),
            ***(_DWORD ***)(a6 + 8),
            v32);
    v23 = v21;
    if ( !v21 )
      return 259;
  }
  else
  {
    TlShimQueryNonTcpRedirectRecords(v30 != 2 ? 0x29 : 0, a9, &v35);
    v14 = v35;
    v25 = v32;
    RedirectCallbackContext = AlepCreateRedirectCallbackContext(
                                v34,
                                v38,
                                *a1,
                                *(const void **)(a9 + 16),
                                *(_DWORD *)(a9 + 24),
                                *(void **)(a9 + 32),
                                *(_DWORD *)(a9 + 40),
                                ***(_DWORD ***)(a6 + 8),
                                v32,
                                v35,
                                (void **)&v33);
    v23 = RedirectCallbackContext;
    if ( RedirectCallbackContext )
    {
      WfpReportSysErrorAsNtStatus(v27, (int)"AlepCreateRedirectCallbackContext", RedirectCallbackContext);
      v13 = v33;
      goto LABEL_17;
    }
    v13 = v33;
    v14 = 0LL;
    v21 = AleInspectConnectRequest(
            (unsigned int *)*a1,
            (KSPIN_LOCK)v33[23],
            (__int64)TlShimInspectConnectRequestComplete,
            0LL,
            (__int64)v33,
            v32,
            v37,
            v39,
            v38,
            &v36,
            v29,
            (__int64)&v31);
    v23 = v21;
    if ( v21 == 259 )
      return v23;
    if ( v21 )
    {
      v24 = "AleInspectConnectRequest";
      goto LABEL_7;
    }
    if ( !v29[0] )
      goto LABEL_17;
    TlShimFixupRedirectRecord(*a1, v31, v13 + 23);
    v21 = TlShimInjectRedirectedPacket(
            v38,
            v39,
            v31,
            v34,
            *a1,
            *(_QWORD *)(a9 + 16),
            *(_DWORD *)(a9 + 24),
            *(_QWORD *)(a9 + 32),
            *(_DWORD *)(a9 + 40),
            ***(_DWORD ***)(a6 + 8),
            v25);
    v23 = v21;
    if ( !v21 )
    {
      v31 = 0LL;
      v23 = 259;
      goto LABEL_17;
    }
  }
  v24 = "AlepInjectRedirectedPacket";
LABEL_7:
  WfpReportSysErrorAsNtStatus(v22, (int)v24, v21);
LABEL_17:
  if ( v31 )
    AleRedirectRecordDereference(v31);
  if ( v13 )
    AlepDestroyRedirectCallbackContext(v13);
  if ( v14 )
    AleRedirectRecordDereference(v14);
  return v23;
}
