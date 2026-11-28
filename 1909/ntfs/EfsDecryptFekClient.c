/*
 * XREFs of EfsDecryptFekClient @ 0x1C0261C1C
 * Callers:
 *     EfsDecryptFek @ 0x1C0261434 (EfsDecryptFek.c)
 * Callees:
 *     _TlgWriteAgg @ 0x1C0012D04 (_TlgWriteAgg.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     EfsAcquireRpcHandle @ 0x1C02619C8 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C0261A74 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0261AF8 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsDecryptFekClient(
        unsigned int a1,
        __int64 a2,
        LARGE_INTEGER a3,
        LONGLONG a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  LARGE_INTEGER v12; // rdi
  CLIENT_CALL_RETURN v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  CLIENT_CALL_RETURN v17; // [rsp+20h] [rbp-148h]
  __int64 v18; // [rsp+60h] [rbp-108h] BYREF
  int Pointer; // [rsp+68h] [rbp-100h]
  __int64 v20; // [rsp+70h] [rbp-F8h]
  __int64 v21; // [rsp+78h] [rbp-F0h]
  LARGE_INTEGER v22; // [rsp+80h] [rbp-E8h] BYREF
  LONGLONG v23; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+98h] [rbp-D0h]
  LARGE_INTEGER v26; // [rsp+A0h] [rbp-C8h]
  __int64 v27; // [rsp+A8h] [rbp-C0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp-B8h] BYREF
  CLIENT_CALL_RETURN v29; // [rsp+B8h] [rbp-B0h]
  char v30[32]; // [rsp+C0h] [rbp-A8h] BYREF
  __int64 *v31; // [rsp+E0h] [rbp-88h]
  int v32; // [rsp+E8h] [rbp-80h]
  int v33; // [rsp+ECh] [rbp-7Ch]
  LONGLONG *v34; // [rsp+F0h] [rbp-78h]
  int v35; // [rsp+F8h] [rbp-70h]
  int v36; // [rsp+FCh] [rbp-6Ch]
  LARGE_INTEGER *v37; // [rsp+100h] [rbp-68h]
  int v38; // [rsp+108h] [rbp-60h]
  int v39; // [rsp+10Ch] [rbp-5Ch]
  __int64 *v40; // [rsp+110h] [rbp-58h]
  int v41; // [rsp+118h] [rbp-50h]
  int v42; // [rsp+11Ch] [rbp-4Ch]

  LODWORD(v18) = a1;
  v27 = a2;
  v22 = a3;
  v23 = a4;
  v24 = a5;
  v25 = a6;
  v21 = a7;
  v20 = a8;
  v12.QuadPart = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( !EfsAcquireRpcHandle() )
  {
    LODWORD(v13.Pointer) = -1073610729;
    goto LABEL_8;
  }
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v26 = v12;
  v13.Pointer = NdrClientCall3(
                  (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                  1u,
                  0LL,
                  g_RpcBindingHandle,
                  a1,
                  a2,
                  a3.QuadPart,
                  a4,
                  a5,
                  a6,
                  v21,
                  v20,
                  v18).Pointer;
  v29.Pointer = v13.Pointer;
  Pointer = (int)v13.Pointer;
  if ( ((LODWORD(v13.Pointer) + 1073610729) & 0xFFFFFFFA) != 0 || LODWORD(v13.Pointer) == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v17.Pointer) = a1;
    v29.Pointer = NdrClientCall3(
                    (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                    1u,
                    0LL,
                    g_RpcBindingHandle,
                    v17.Simple,
                    a2,
                    a3.QuadPart,
                    a4,
                    a5,
                    v25,
                    v21,
                    v20).Pointer;
    LODWORD(v13.Pointer) = v29.Pointer;
    Pointer = (int)v29.Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
LABEL_8:
  KeQueryPerformanceCounter(0LL);
  if ( a2
    && a1 >= 0x20
    && !LODWORD(v13.Pointer)
    && (unsigned int)dword_1C008E1E8 > 5
    && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1E8, 0x400000000000uLL) )
  {
    v24 = 1LL;
    v23 = v15 - v12.QuadPart;
    v22 = PerformanceFrequency;
    LODWORD(v18) = *(_DWORD *)(a2 + 8);
    v31 = &v24;
    v32 = 8;
    v33 = 0;
    v34 = &v23;
    v35 = 8;
    v36 = 0;
    v37 = &v22;
    v38 = 8;
    v39 = 0;
    v40 = &v18;
    v41 = 4;
    v42 = 0;
    TlgWriteAgg(
      (__int64)&dword_1C008E1E8,
      (unsigned __int8 *)dword_1C0069778,
      v14,
      v15 - v12.QuadPart,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  }
  return LODWORD(v13.Pointer);
}
