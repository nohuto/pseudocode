/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C00CE330
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01AB8F4 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C01AB950 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v7; // rdi
  __int64 v8; // rsi
  PDEVICE_OBJECT v9; // rcx
  int v10; // edx
  __int64 v11; // rsi
  PDEVICE_OBJECT v12; // rcx
  int v13; // edx
  unsigned int v14; // [rsp+78h] [rbp-9h]
  __int64 v15; // [rsp+80h] [rbp-1h]
  __int64 v16; // [rsp+88h] [rbp+7h]
  _BYTE v17[32]; // [rsp+90h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL) >= 0 )
  {
    v4 = 0;
    if ( !v14 )
    {
LABEL_3:
      NsiFreeTable(v15, 0LL, 0LL);
      goto LABEL_4;
    }
    while ( 1 )
    {
      memset(v17, 0, sizeof(v17));
      v7 = 32LL * v4;
      v8 = v7 + v15;
      if ( *(_QWORD *)(v7 + v15) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v8 + 8) != *(_QWORD *)(a1 + 16) )
        goto LABEL_21;
      memset(v17, 255, sizeof(v17));
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 11LL, v8, 32, v17, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, v7 + v15 + 16, v17, 2LL) >= 0 )
          goto LABEL_21;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v10 = 19;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v10 = 18;
      }
      WPP_SF_D_IPV6_(*((_QWORD *)v9 + 3), v10, v7 + v15 + 16, *(_DWORD *)(v1 + 8), v7 + v15 + 16);
LABEL_21:
      if ( ++v4 >= v14 )
        goto LABEL_3;
    }
  }
LABEL_4:
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL) >= 0 )
  {
    v5 = 0;
    if ( !v14 )
    {
LABEL_6:
      NsiFreeTable(v16, 0LL, 0LL);
      return 0LL;
    }
    while ( 1 )
    {
      memset(v17, 0, sizeof(v17));
      v11 = v16 + 72LL * v5;
      if ( *(_QWORD *)(v11 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v11 + 48) != *(_QWORD *)(a1 + 16) )
        goto LABEL_36;
      memset(v17, 255, sizeof(v17));
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL, v11, 72, v17, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)v1,
                    a1,
                    v16 + 4 + 72 * v5,
                    *(_BYTE *)(v16 + 72LL * v5 + 20),
                    v16 + 22 + 72LL * v5,
                    *(_BYTE *)(v16 + 72LL * v5 + 38),
                    0,
                    (__int64)v17,
                    v16 + 56 + 72LL * v5) >= 0 )
          goto LABEL_36;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v13 = 21;
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v13 = 20;
      }
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v12 + 3),
        v13,
        *(unsigned __int8 *)(v16 + 72LL * v5 + 20),
        *(_DWORD *)(v1 + 8),
        v16 + 4 + 72LL * v5);
LABEL_36:
      if ( ++v5 >= v14 )
        goto LABEL_6;
    }
  }
  return 0LL;
}
