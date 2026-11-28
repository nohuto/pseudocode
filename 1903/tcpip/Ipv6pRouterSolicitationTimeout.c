/*
 * XREFs of Ipv6pRouterSolicitationTimeout @ 0x1C0095DA4
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0095C58 (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C006DC7C (RtlUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00987C0 (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009B8A0 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A6CA4 (Ipv6NotifyPotentialRouterChange.c)
 */

char __fastcall Ipv6pRouterSolicitationTimeout(__int64 a1, int a2, IN6_ADDR *a3, _QWORD *a4)
{
  __int64 v4; // rax
  char v5; // bl
  _DWORD *v10; // rdi
  __int64 *v11; // rbp
  _DWORD *v12; // rcx
  int v14; // eax
  __int64 *v15; // r11
  __int64 *v16; // r10
  char v17; // r15
  int v18; // edx
  char v19; // al
  int v20; // eax

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  *a4 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
  {
    v10 = (_DWORD *)(a1 + 480);
    *a3 = in6addr_allroutersonlink;
    v12 = (_DWORD *)*(unsigned int *)(a1 + 484);
    if ( (_DWORD)v12 && a2 - (int)v12 >= 0 )
      goto LABEL_5;
    return 0;
  }
  v12 = (_DWORD *)(a1 + 484);
  v15 = (__int64 *)(a1 + 464);
  v16 = *(__int64 **)(a1 + 464);
  v17 = 0;
  *v12 = 0;
  if ( v16 == (__int64 *)(a1 + 464) )
    return 0;
  do
  {
    v18 = *((_DWORD *)v16 + 5);
    v11 = v16;
    if ( !v18 )
      goto LABEL_19;
    if ( v18 - a2 <= 0 )
    {
      v10 = v16 + 2;
      if ( !v17 )
      {
        v17 = 1;
        *a3 = *(IN6_ADDR *)((char *)v16 + 30);
        goto LABEL_19;
      }
      v18 = a2 + 1;
      *((_DWORD *)v16 + 5) = a2 + 1;
      if ( a2 == -1 )
      {
        *((_DWORD *)v16 + 5) = 1;
        v18 = 1;
      }
    }
    RtlUpdateNextExpirationTick(v12, v18);
LABEL_19:
    v16 = (__int64 *)*v16;
  }
  while ( v16 != v15 );
  if ( !v10 )
    return 0;
LABEL_5:
  if ( *v10 )
  {
    v14 = a2 + ((unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v12) != 0 ? 2 : 8);
    if ( !v14 )
      v14 = 1;
    v10[1] = v14;
    --*v10;
    goto LABEL_9;
  }
  v10[1] = 0;
  v19 = *(_BYTE *)(a1 + 401);
  if ( (v19 & 4) != 0 )
  {
    *(_BYTE *)(a1 + 401) = v19 & 0xFB;
    Ipv6pResetAutoConfiguredSettings(a1, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) == 0 )
  {
    v20 = a2 + 1800;
    if ( a2 == -1800 )
      v20 = 1;
    v10[1] = v20;
    *v10 = 3;
    if ( *((_DWORD *)v11 + 6) )
    {
      *((_DWORD *)v11 + 6) = 0;
      Ipv6NotifyPotentialRouterChange(a1, v11);
    }
LABEL_9:
    *a4 = IppFindLinkLocalUnicastAddress(a1);
    return 1;
  }
  return v5;
}
