/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C017EE70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015D034 (WPP_SF_D_IPV4_D.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C017F4DC (Ipv4pUpdateDefaultGateway.c)
 *     WPP_SF_D_IPV4_ @ 0x1C017F9C0 (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  unsigned int i; // ebx
  _QWORD *v5; // rdi
  PDEVICE_OBJECT v6; // r8
  int v7; // edx
  unsigned int j; // esi
  __int64 v9; // rbx
  __int64 v10; // rdi
  PDEVICE_OBJECT v11; // r10
  unsigned __int16 v12; // dx
  _BYTE *v14; // [rsp+30h] [rbp-51h]
  __int64 v15; // [rsp+38h] [rbp-49h]
  __int64 v16; // [rsp+40h] [rbp-41h]
  __int64 v17; // [rsp+48h] [rbp-39h]
  __int64 v18; // [rsp+50h] [rbp-31h]
  __int64 v19; // [rsp+58h] [rbp-29h]
  char v20; // [rsp+68h] [rbp-19h]
  int v21; // [rsp+68h] [rbp-19h]
  unsigned int v22; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23; // [rsp+80h] [rbp-1h] BYREF
  __int64 v24; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v25[32]; // [rsp+90h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v20 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v23, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v22, v20) >= 0 )
  {
    for ( i = 0; i < v22; ++i )
    {
      v5 = (_QWORD *)(v23 + 24LL * i);
      if ( *v5 != *(_QWORD *)(v1 + 16) || v5[1] != *(_QWORD *)(a1 + 16) )
        continue;
      memset(v25, 255, sizeof(v25));
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 11LL) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, (IN6_ADDR *)(v23 + 16 + 24LL * i), v25, 2) >= 0 )
          continue;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v7 = 35;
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
        v7 = 34;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v6 + 3), v7, (_DWORD)v6, *(_DWORD *)(v1 + 8), v23 + 16 + 24LL * i);
    }
    NsiFreeTable(v23, 0LL, 0LL, 0LL);
  }
  LOBYTE(v21) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v24, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v22, v21) >= 0 )
  {
    for ( j = 0; j < v22; ++j )
    {
      v9 = 48LL * j;
      v10 = v9 + v24;
      if ( !*(_BYTE *)(v9 + v24 + 8)
        || *(_QWORD *)(v10 + 24) != *(_QWORD *)(v1 + 16)
        || *(_QWORD *)(v10 + 32) != *(_QWORD *)(a1 + 16) )
      {
        continue;
      }
      memset(v25, 255, sizeof(v25));
      LODWORD(v19) = 0;
      v18 = 0LL;
      LODWORD(v17) = 0;
      v16 = 0LL;
      LODWORD(v15) = 32;
      v14 = v25;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)v1,
                    a1,
                    (int)v9 + (int)v24 + 4,
                    *(_BYTE *)(v9 + v24 + 8),
                    v9 + v24 + 12,
                    *(_BYTE *)(v9 + v24 + 16),
                    0,
                    (__int64)v25,
                    v9 + v24 + 40) >= 0 )
          continue;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v12 = 37;
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v12 = 36;
      }
      LODWORD(v14) = *(unsigned __int8 *)(v9 + v24 + 8);
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v11 + 3),
        v12,
        (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
        *(_DWORD *)(v1 + 8),
        v9 + v24 + 4,
        v14,
        v15,
        v16,
        v17,
        v18,
        v19);
    }
    NsiFreeTable(v24, 0LL, 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
