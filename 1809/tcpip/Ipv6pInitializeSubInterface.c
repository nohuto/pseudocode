/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C00DC3A0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0186444 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C018AC60 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // r13
  unsigned int v4; // edi
  unsigned int v5; // edi
  __int64 v7; // rbx
  PDEVICE_OBJECT v8; // rcx
  int v9; // edx
  __int64 v10; // rsi
  PDEVICE_OBJECT v11; // rcx
  int v12; // edx
  int v13; // [rsp+28h] [rbp-59h]
  int v14; // [rsp+28h] [rbp-59h]
  _BYTE *v15; // [rsp+30h] [rbp-51h]
  _BYTE *v16; // [rsp+30h] [rbp-51h]
  int v17; // [rsp+38h] [rbp-49h]
  int v18; // [rsp+38h] [rbp-49h]
  __int64 v19; // [rsp+40h] [rbp-41h]
  __int64 v20; // [rsp+40h] [rbp-41h]
  int v21; // [rsp+48h] [rbp-39h]
  int v22; // [rsp+48h] [rbp-39h]
  __int64 v23; // [rsp+50h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-31h]
  int v25; // [rsp+58h] [rbp-29h]
  int v26; // [rsp+58h] [rbp-29h]
  unsigned int v27; // [rsp+78h] [rbp-9h] BYREF
  __int64 v28; // [rsp+80h] [rbp-1h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v30[32]; // [rsp+90h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v28, 32, 0LL, 0, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
  {
    v4 = 0;
    if ( !v27 )
    {
LABEL_3:
      NsiFreeTable(v28, 0LL, 0LL, 0LL, v13, v15, v17, v19, v21, v23, v25);
      goto LABEL_4;
    }
    while ( 1 )
    {
      v7 = 32LL * v4;
      if ( *(_QWORD *)(v7 + v28) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v7 + v28 + 8) != *(_QWORD *)(a1 + 16) )
        goto LABEL_21;
      memset(v30, 255, sizeof(v30));
      v25 = 0;
      v23 = 0LL;
      v21 = 0;
      v19 = 0LL;
      v17 = 32;
      v15 = v30;
      v13 = 32;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 11LL) >= 0 )
      {
        if ( (int)IppSetAllNeighborParametersHelper(a1, v7 + v28 + 16, v30, 2LL, 32, v30, 32, 0LL, 0, 0LL, 0) >= 0 )
          goto LABEL_21;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v9 = 26;
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_21;
        }
        v9 = 25;
      }
      WPP_SF_D_IPV6_(
        *((_QWORD *)v8 + 3),
        v9,
        (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
        *(_DWORD *)(v1 + 8),
        v7 + v28 + 16);
LABEL_21:
      if ( ++v4 >= v27 )
        goto LABEL_3;
    }
  }
LABEL_4:
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v29, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
  {
    v5 = 0;
    if ( !v27 )
    {
LABEL_6:
      NsiFreeTable(v29, 0LL, 0LL, 0LL, v14, v16, v18, v20, v22, v24, v26);
      return 0LL;
    }
    while ( 1 )
    {
      v10 = v29 + 72LL * v5;
      if ( *(_QWORD *)(v10 + 40) != *(_QWORD *)(v1 + 16) || *(_QWORD *)(v10 + 48) != *(_QWORD *)(a1 + 16) )
        goto LABEL_36;
      memset(v30, 255, sizeof(v30));
      v26 = 0;
      v24 = 0LL;
      v22 = 0;
      v20 = 0LL;
      v18 = 32;
      v16 = v30;
      v14 = 72;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)v1,
                    a1,
                    v29 + 4 + 72 * v5,
                    *(_BYTE *)(v29 + 72LL * v5 + 20),
                    v29 + 22 + 72LL * v5,
                    *(_BYTE *)(v29 + 72LL * v5 + 38),
                    0,
                    (__int64)v30,
                    v29 + 56 + 72LL * v5) >= 0 )
          goto LABEL_36;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v12 = 28;
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_36;
        }
        v12 = 27;
      }
      LODWORD(v16) = *(unsigned __int8 *)(v29 + 72LL * v5 + 20);
      WPP_SF_D_IPV6_D(
        *((_QWORD *)v11 + 3),
        v12,
        (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
        *(_DWORD *)(v1 + 8),
        v29 + 4 + 72LL * v5);
LABEL_36:
      if ( ++v5 >= v27 )
        goto LABEL_6;
    }
  }
  return 0LL;
}
