/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C0127880
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C01304C0 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0079D24 (WfpAlepFreePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0135074 (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0175B1C (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  PVOID *v2; // rdi
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = (PVOID *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
  {
    result = WfpNamedPoolFree(0x52537049u, v2);
    *v2 = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    result = WfpAlepFreePeerTokenInformation(a1 + 80);
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (__int64)WfpAlepFreePeerInformation((PSLIST_ENTRY)v6);
  }
  if ( *(_QWORD *)a1 )
    result = IpSecAleDestroyExtensibleContext(a1);
  if ( a2 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
