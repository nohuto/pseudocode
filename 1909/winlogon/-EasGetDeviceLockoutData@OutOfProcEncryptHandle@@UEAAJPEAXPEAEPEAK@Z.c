/*
 * XREFs of ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x140090540
 * Callers:
 *     <none>
 * Callees:
 *     ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x140090880 (-HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z.c)
 */

CLIENT_CALL_RETURN __fastcall OutOfProcEncryptHandle::EasGetDeviceLockoutData(
        OutOfProcEncryptHandle *this,
        void *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  CLIENT_CALL_RETURN result; // rax

  if ( a3 )
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400956B0, 3u, 0LL, *((_QWORD *)this + 1), a3, a4).Pointer;
  else
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400956B0, 7u, 0LL, *((_QWORD *)this + 1), a4).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
