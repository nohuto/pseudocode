/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1C002EC60
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002EF2C (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0035220 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0165B9C (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  void *v4; // rcx
  char result; // al
  __int64 v6; // rax
  _DWORD *v7; // rcx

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
    if ( v3[2] )
      IppDereferenceRoute();
    v7 = (_DWORD *)v3[3];
    if ( *v7 == 1634496585 )
    {
      IppDereferenceLocalAddress(v7);
    }
    else if ( *v7 == 1701736521 )
    {
      IppDereferenceNeighbor(v7);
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
