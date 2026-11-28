/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1C009AA4C
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0099FA8 (IppEvaluateSortInformationEx.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0171CEC (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  void *v4; // rcx
  char result; // al
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rcx

  v2 = a1 + 24;
  while ( 1 )
  {
    v3 = *(_QWORD **)v2;
    if ( *(_QWORD *)v2 == v2 )
      break;
    if ( v3[1] != v2 || (v6 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *(_QWORD *)v2 = v6;
    *(_QWORD *)(v6 + 8) = v2;
    v7 = v3[2];
    if ( v7 )
      IppDereferenceRoute(v7);
    v8 = (_DWORD *)v3[3];
    if ( *v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *v8 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v8);
    }
    if ( (v3[5] & 1) != 0 )
      ExFreePoolWithTag(v3, 0);
    else
      memset(v3, 0, 0x78uLL);
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)v2 = v2;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    IppDereferenceInterface(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = *(_BYTE *)(a1 + 20) & 0xF3 | 4;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}
