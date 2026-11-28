/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1C0179C6C
 * Callers:
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C018E170 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  void *v7; // rcx
  char result; // al

  v2 = a1 + 24;
  while ( 1 )
  {
    v3 = *(_QWORD **)v2;
    if ( *(_QWORD *)v2 == v2 )
      break;
    if ( v3[1] != v2 || (v4 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *(_QWORD *)v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    v5 = v3[2];
    if ( v5 )
      IppDereferenceRoute(v5);
    v6 = (_DWORD *)v3[3];
    if ( *v6 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v6);
    }
    else if ( *v6 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v6);
    }
    if ( (v3[5] & 1) != 0 )
      ExFreePoolWithTag(v3, 0);
    else
      memset(v3, 0, 0x78uLL);
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)v2 = v2;
  v7 = *(void **)(a1 + 8);
  if ( v7 )
  {
    IppDereferenceInterface(v7);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = *(_BYTE *)(a1 + 20) & 0xF3 | 4;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}
