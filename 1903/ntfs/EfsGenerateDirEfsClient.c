/*
 * XREFs of EfsGenerateDirEfsClient @ 0x1C0262604
 * Callers:
 *     GenerateDirEfs @ 0x1C0261C14 (GenerateDirEfs.c)
 * Callees:
 *     EfsAcquireRpcHandle @ 0x1C0262008 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C02620B4 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0262138 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EfsGenerateDirEfsClient(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int Pointer; // ebx
  int v11; // [rsp+20h] [rbp-78h]
  CLIENT_CALL_RETURN v12; // [rsp+20h] [rbp-78h]

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  v11 = a1;
  Pointer = (unsigned int)NdrClientCall3(
                            (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                            3u,
                            0LL,
                            g_RpcBindingHandle,
                            v11,
                            a2,
                            a3,
                            a4,
                            a5).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    LODWORD(v12.Pointer) = a1;
    Pointer = (unsigned int)NdrClientCall3(
                              (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                              3u,
                              0LL,
                              g_RpcBindingHandle,
                              v12.Simple,
                              a2,
                              a3,
                              a4,
                              a5).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
