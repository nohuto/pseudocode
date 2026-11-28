/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1C017C63C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A6E34 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppDeleteSitePrefixes @ 0x1C017A29C (IppDeleteSitePrefixes.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppNotifySitePrefixChange @ 0x1C00E1058 (IppNotifySitePrefixChange.c)
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *P)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // rdx
  PVOID *v4; // rax
  int v5; // eax

  v2 = (_DWORD *)P[2];
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  v5 = *((_DWORD *)P + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
      --v2[131];
  }
  else
  {
    --v2[130];
  }
  IppDereferenceInterface(v2);
  IppNotifySitePrefixChange((__int64)P, 2);
  ExFreePoolWithTag(P, 0);
}
