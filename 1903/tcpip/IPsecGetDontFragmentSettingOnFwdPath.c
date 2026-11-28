/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath @ 0x1C023D76C
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C019A490 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C023B97C (IPSecGetIPHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v4[40]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
    return 1LL;
  memset(v4, 0, sizeof(v4));
  result = (__int64)IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v4, 0);
  if ( result )
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  return result;
}
