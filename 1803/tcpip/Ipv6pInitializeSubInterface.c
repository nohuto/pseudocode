/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C01887B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_D @ 0x1C015D094 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0163534 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  unsigned int i; // edi
  __int64 v5; // rbx
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  unsigned int j; // edi
  __int64 v9; // rsi
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  _BYTE *v13; // [rsp+30h] [rbp-51h]
  __int64 v14; // [rsp+38h] [rbp-49h]
  __int64 v15; // [rsp+40h] [rbp-41h]
  __int64 v16; // [rsp+48h] [rbp-39h]
  __int64 v17; // [rsp+50h] [rbp-31h]
  __int64 v18; // [rsp+58h] [rbp-29h]
  unsigned int v19; // [rsp+78h] [rbp-9h] BYREF
  __int64 v20; // [rsp+80h] [rbp-1h] BYREF
  __int64 v21; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v22[32]; // [rsp+90h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v20, 32, 0LL, 0, 0LL, 0, 0LL, 0, &v19, 0) >= 0 )
  {
    for ( i = 0; i < v19; ++i )
    {
      v5 = 32LL * i;
      if ( *(_QWORD *)(v5 + v20) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v5 + v20 + 8) != *(_QWORD *)(a1 + 16) )
        continue;
      memset(v22, 255, sizeof(v22));
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 11LL) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (IN6_ADDR *)(v5 + v20 + 16), v22, 2) >= 0 )
          continue;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v7 = 25;
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v7 = 24;
      }
      WPP_SF_D_IPV6_(
        *((_QWORD *)v6 + 3),
        v7,
        (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
        *(_DWORD *)(v1 + 8),
        v5 + v20 + 16);
    }
    NsiFreeTable(v20, 0LL, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v21, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v19, 0) >= 0 )
  {
    for ( j = 0; j < v19; ++j )
    {
      v9 = v21 + 72LL * j;
      if ( *(_QWORD *)(v9 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v9 + 48) != *(_QWORD *)(a1 + 16) )
        continue;
      memset(v22, 255, sizeof(v22));
      LODWORD(v18) = 0;
      v17 = 0LL;
      LODWORD(v16) = 0;
      v15 = 0LL;
      LODWORD(v14) = 32;
      v13 = v22;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)v1,
                    a1,
                    v21 + 4 + 72 * j,
                    *(_BYTE *)(v21 + 72LL * j + 20),
                    v21 + 22 + 72LL * j,
                    *(_BYTE *)(v21 + 72LL * j + 38),
                    0,
                    (__int64)v22,
                    v21 + 56 + 72LL * j) >= 0 )
          continue;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v11 = 27;
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v11 = 26;
      }
      LODWORD(v13) = *(unsigned __int8 *)(v21 + 72LL * j + 20);
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v10 + 3),
        v11,
        (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
        *(_DWORD *)(v1 + 8),
        v21 + 4 + 72LL * j,
        v13,
        v14,
        v15,
        v16,
        v17,
        v18);
    }
    NsiFreeTable(v21, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
