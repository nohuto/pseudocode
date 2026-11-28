/*
 * XREFs of EfsGenerateKeyClient @ 0x1C02579A4
 * Callers:
 *     EfsGenerateKey @ 0x1C0256DA0 (EfsGenerateKey.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     _TlgWriteAgg @ 0x1C0061694 (_TlgWriteAgg.c)
 *     EfsAcquireRpcHandle @ 0x1C0257278 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C0257324 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02573A8 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateKeyClient(
        int a1,
        LONGLONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _QWORD *a8)
{
  LARGE_INTEGER v9; // rdi
  CLIENT_CALL_RETURN v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  int v15; // [rsp+20h] [rbp-158h]
  int v16; // [rsp+70h] [rbp-108h] BYREF
  _QWORD v17[3]; // [rsp+78h] [rbp-100h] BYREF
  LONGLONG v18; // [rsp+90h] [rbp-E8h] BYREF
  _QWORD v19[4]; // [rsp+98h] [rbp-E0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-C0h] BYREF
  CLIENT_CALL_RETURN v21; // [rsp+C0h] [rbp-B8h]
  char v22[32]; // [rsp+D0h] [rbp-A8h] BYREF
  _QWORD *v23; // [rsp+F0h] [rbp-88h]
  int v24; // [rsp+F8h] [rbp-80h]
  int v25; // [rsp+FCh] [rbp-7Ch]
  LONGLONG *v26; // [rsp+100h] [rbp-78h]
  int v27; // [rsp+108h] [rbp-70h]
  int v28; // [rsp+10Ch] [rbp-6Ch]
  _QWORD *v29; // [rsp+110h] [rbp-68h]
  int v30; // [rsp+118h] [rbp-60h]
  int v31; // [rsp+11Ch] [rbp-5Ch]
  int *v32; // [rsp+120h] [rbp-58h]
  int v33; // [rsp+128h] [rbp-50h]
  int v34; // [rsp+12Ch] [rbp-4Ch]

  v19[1] = a4;
  v16 = a1;
  v18 = a2;
  v19[0] = a4;
  v17[2] = a5;
  v17[1] = a6;
  v19[3] = a7;
  v17[0] = a8;
  v9.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v10.Pointer) = -1073610729;
    goto LABEL_8;
  }
  v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v19[2] = v9.QuadPart;
  v15 = a1;
  v10.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, 0LL, g_RpcBindingHandle).Pointer;
  v21.Pointer = v10.Pointer;
  if ( ((LODWORD(v10.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v10.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    v15 = a1;
    v21.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, 0LL, g_RpcBindingHandle).Pointer;
    LODWORD(v10.Pointer) = v21.Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a8
    && a7
    && *a8
    && *a7 >= 0x20u
    && !LODWORD(v10.Pointer)
    && (unsigned int)dword_1C008F0B0 > 5
    && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F0B0, 0x400000000000uLL) )
  {
    v19[0] = 1LL;
    v18 = v12 - v9.QuadPart;
    v17[0] = PerformanceFrequency.QuadPart;
    v16 = *(_DWORD *)(v13 + 8);
    v23 = v19;
    v24 = 8;
    v25 = 0;
    v26 = &v18;
    v27 = 8;
    v28 = 0;
    v29 = v17;
    v30 = 8;
    v31 = 0;
    v32 = &v16;
    v33 = 4;
    v34 = 0;
    TlgWriteAgg(8LL, (unsigned __int8 *)dword_1C006A41F, v11, v12 - v9.QuadPart, v15, (PEVENT_DATA_DESCRIPTOR)v22);
  }
  return LODWORD(v10.Pointer);
}
