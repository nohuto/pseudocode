/*
 * XREFs of EfsGenerateKeyClient @ 0x1C026278C
 * Callers:
 *     EfsGenerateKey @ 0x1C0261B60 (EfsGenerateKey.c)
 * Callees:
 *     _TlgWriteAgg @ 0x1C0022204 (_TlgWriteAgg.c)
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     EfsAcquireRpcHandle @ 0x1C0262008 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C02620B4 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0262138 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateKeyClient(
        int a1,
        LONGLONG a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _QWORD *a8)
{
  LARGE_INTEGER v12; // rdi
  CLIENT_CALL_RETURN v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  CLIENT_CALL_RETURN v18; // [rsp+20h] [rbp-158h]
  CLIENT_CALL_RETURN v19; // [rsp+30h] [rbp-148h]
  int v21; // [rsp+70h] [rbp-108h] BYREF
  _QWORD *QuadPart; // [rsp+78h] [rbp-100h] BYREF
  __int64 v23; // [rsp+80h] [rbp-F8h]
  __int64 v24; // [rsp+88h] [rbp-F0h]
  LONGLONG v25; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-D8h]
  LARGE_INTEGER v28; // [rsp+A8h] [rbp-D0h]
  _DWORD *v29; // [rsp+B0h] [rbp-C8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-C0h] BYREF
  CLIENT_CALL_RETURN v31; // [rsp+C0h] [rbp-B8h]
  char v32[32]; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 *v33; // [rsp+F0h] [rbp-88h]
  int v34; // [rsp+F8h] [rbp-80h]
  int v35; // [rsp+FCh] [rbp-7Ch]
  LONGLONG *v36; // [rsp+100h] [rbp-78h]
  int v37; // [rsp+108h] [rbp-70h]
  int v38; // [rsp+10Ch] [rbp-6Ch]
  _QWORD **p_QuadPart; // [rsp+110h] [rbp-68h]
  int v40; // [rsp+118h] [rbp-60h]
  int v41; // [rsp+11Ch] [rbp-5Ch]
  int *v42; // [rsp+120h] [rbp-58h]
  int v43; // [rsp+128h] [rbp-50h]
  int v44; // [rsp+12Ch] [rbp-4Ch]

  v27 = a4;
  v21 = a1;
  v25 = a2;
  v26 = a4;
  v24 = a5;
  v23 = a6;
  v29 = a7;
  QuadPart = a8;
  v12.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v13.Pointer) = -1073610729;
    goto LABEL_8;
  }
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v28 = v12;
  v13.Pointer = NdrClientCall3(
                  (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                  2u,
                  0LL,
                  g_RpcBindingHandle,
                  a1,
                  a2,
                  a3,
                  a4,
                  v24,
                  v23,
                  a7,
                  a8,
                  a3).Pointer;
  v31.Pointer = v13.Pointer;
  if ( ((LODWORD(v13.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v13.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v19.Pointer) = a3;
    LODWORD(v18.Pointer) = a1;
    v31.Pointer = NdrClientCall3(
                    (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                    2u,
                    0LL,
                    g_RpcBindingHandle,
                    v18.Simple,
                    a2,
                    v19.Simple,
                    v27,
                    v24,
                    v23,
                    a7,
                    a8).Pointer;
    LODWORD(v13.Pointer) = v31.Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a8
    && a7
    && *a8
    && *a7 >= 0x20u
    && !LODWORD(v13.Pointer)
    && (unsigned int)dword_1C008E1E8 > 5
    && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1E8, 0x400000000000uLL) )
  {
    v26 = 1LL;
    v25 = v15 - v12.QuadPart;
    QuadPart = (_QWORD *)PerformanceFrequency.QuadPart;
    v21 = *(_DWORD *)(v16 + 8);
    v33 = &v26;
    v34 = 8;
    v35 = 0;
    v36 = &v25;
    v37 = 8;
    v38 = 0;
    p_QuadPart = &QuadPart;
    v40 = 8;
    v41 = 0;
    v42 = &v21;
    v43 = 4;
    v44 = 0;
    TlgWriteAgg(
      (__int64)&dword_1C008E1E8,
      (unsigned __int8 *)dword_1C00696B2,
      v14,
      v15 - v12.QuadPart,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  }
  return LODWORD(v13.Pointer);
}
