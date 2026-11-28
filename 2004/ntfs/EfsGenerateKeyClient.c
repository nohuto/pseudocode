/*
 * XREFs of EfsGenerateKeyClient @ 0x1C028CC28
 * Callers:
 *     EfsGenerateKey @ 0x1C028C044 (EfsGenerateKey.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0016A38 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _tlgWriteAgg @ 0x1C006648C (_tlgWriteAgg.c)
 *     EfsAcquireRpcHandle @ 0x1C028C484 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C028C530 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C028C5B4 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateKeyClient(
        int a1,
        __int64 a2,
        unsigned __int8 a3,
        CLIENT_CALL_RETURN a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _QWORD *a8)
{
  int v8; // ebx
  LARGE_INTEGER v11; // rdi
  CLIENT_CALL_RETURN v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  PEVENT_DATA_DESCRIPTOR v17; // [rsp+20h] [rbp-158h]
  CLIENT_CALL_RETURN v18; // [rsp+30h] [rbp-148h]
  int v20; // [rsp+78h] [rbp-100h] BYREF
  CLIENT_CALL_RETURN v21; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v22; // [rsp+88h] [rbp-F0h]
  __int64 v23; // [rsp+90h] [rbp-E8h]
  CLIENT_CALL_RETURN v24; // [rsp+98h] [rbp-E0h]
  CLIENT_CALL_RETURN v25; // [rsp+A0h] [rbp-D8h] BYREF
  _QWORD v26[4]; // [rsp+A8h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-B0h] BYREF
  char v28[32]; // [rsp+D0h] [rbp-A8h] BYREF
  CLIENT_CALL_RETURN *v29; // [rsp+F0h] [rbp-88h]
  int v30; // [rsp+F8h] [rbp-80h]
  int v31; // [rsp+FCh] [rbp-7Ch]
  _QWORD *v32; // [rsp+100h] [rbp-78h]
  int v33; // [rsp+108h] [rbp-70h]
  int v34; // [rsp+10Ch] [rbp-6Ch]
  CLIENT_CALL_RETURN *v35; // [rsp+110h] [rbp-68h]
  int v36; // [rsp+118h] [rbp-60h]
  int v37; // [rsp+11Ch] [rbp-5Ch]
  int *v38; // [rsp+120h] [rbp-58h]
  int v39; // [rsp+128h] [rbp-50h]
  int v40; // [rsp+12Ch] [rbp-4Ch]

  v24.Pointer = a4.Pointer;
  v8 = a3;
  v20 = a1;
  v26[0] = a2;
  v21.Pointer = a4.Pointer;
  v23 = a5;
  v22 = a6;
  v26[2] = a7;
  v26[3] = a8;
  v11.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v12.Pointer) = -1073610729;
    goto LABEL_8;
  }
  v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v26[1] = v11.QuadPart;
  v12.Pointer = NdrClientCall3(
                  (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                  2u,
                  0LL,
                  g_RpcBindingHandle,
                  a1,
                  a2,
                  v8,
                  v24.Simple,
                  v23,
                  v22,
                  a7,
                  a8).Pointer;
  v25.Pointer = v12.Pointer;
  if ( ((LODWORD(v12.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v12.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v18.Pointer) = a3;
    LODWORD(v17) = a1;
    v21.Pointer = NdrClientCall3(
                    (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                    2u,
                    0LL,
                    g_RpcBindingHandle,
                    v17,
                    a2,
                    v18.Simple,
                    v24.Simple,
                    v23,
                    v22,
                    a7,
                    a8).Pointer;
    LODWORD(v12.Pointer) = v21.Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a8
    && a7
    && *a8
    && *a7 >= 0x20u
    && !LODWORD(v12.Pointer)
    && (unsigned int)dword_1C00941E8 > 5
    && tlgKeywordOn((__int64)&dword_1C00941E8, 0x400000000000LL) )
  {
    v21.Simple = 1LL;
    v29 = &v21;
    v30 = 8;
    v31 = 0;
    v26[0] = v14 - v11.QuadPart;
    v32 = v26;
    v33 = 8;
    v34 = 0;
    v25.Pointer = (void *)PerformanceFrequency.QuadPart;
    v35 = &v25;
    v36 = 8;
    v37 = 0;
    v20 = *(_DWORD *)(v15 + 8);
    v38 = &v20;
    v39 = 4;
    v40 = 0;
    tlgWriteAgg((__int64)&dword_1C00941E8, (unsigned __int8 *)dword_1C006EC19, v13, 6u, (PEVENT_DATA_DESCRIPTOR)v28);
  }
  return LODWORD(v12.Pointer);
}
