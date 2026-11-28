/*
 * XREFs of IppGetInterface @ 0x1C0177680
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0065C70 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 */

volatile signed __int32 *__fastcall IppGetInterface(__int64 a1, __int64 a2)
{
  volatile signed __int32 *result; // rax
  int v3; // edx

  result = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(result + 36);
  }
  else
  {
    v3 = *(_DWORD *)(a2 + 8);
    if ( v3 )
      return IppFindInterfaceByIndex(a1, v3);
    else
      return 0LL;
  }
  return result;
}
