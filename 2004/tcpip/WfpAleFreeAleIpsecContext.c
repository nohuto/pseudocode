/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C012EBA0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0137B90 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C007449C (WfpAlepFreePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1C00745B0 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013D4A4 (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183288 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID *v3; // rdi
  char v4; // si
  __int64 result; // rax
  __int64 v7; // rcx

  v3 = (PVOID *)(a1 + 104);
  v4 = a2;
  if ( *(_QWORD *)(a1 + 104) )
  {
    result = WfpNamedPoolFree(0x52537049u, v3);
    *v3 = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    result = WfpAlepFreePeerTokenInformation(a1 + 80);
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (__int64)WfpAlepFreePeerInformation((PSLIST_ENTRY)v7);
  }
  if ( *(_QWORD *)a1 )
    result = IpSecAleDestroyExtensibleContext(a1, a2, a3);
  if ( v4 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
