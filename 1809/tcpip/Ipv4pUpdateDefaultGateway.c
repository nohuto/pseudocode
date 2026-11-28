/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x1C00DA3B4
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00DA240 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01863E4 (WPP_SF_D_IPV4_D.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r12d
  _QWORD *v5; // r8
  __int64 v6; // r13
  int v7; // eax
  int v8; // ebx
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // r8
  PVOID v14; // rcx
  unsigned int i; // ebx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdi
  PDEVICE_OBJECT v19; // rcx
  int v20; // edx
  int v21; // [rsp+20h] [rbp-79h]
  _BYTE *v22; // [rsp+28h] [rbp-71h]
  int v23; // [rsp+30h] [rbp-69h]
  __int64 v24; // [rsp+38h] [rbp-61h]
  int v25; // [rsp+40h] [rbp-59h]
  __int64 v26; // [rsp+48h] [rbp-51h]
  int v27; // [rsp+50h] [rbp-49h]
  __int64 v28; // [rsp+70h] [rbp-29h] BYREF
  PVOID P; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-19h] BYREF
  __int64 v31; // [rsp+88h] [rbp-11h]
  _BYTE v32[32]; // [rsp+90h] [rbp-9h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = a2;
  v31 = a2;
  v5 = 0LL;
  v6 = *(_QWORD *)(v2 + 40);
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v6 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    v7 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
    v5 = P;
    v8 = v7;
  }
  else
  {
    v8 = -1073741823;
  }
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
LABEL_19:
      v5 = P;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
    goto LABEL_19;
  }
  if ( v8 < 0 || !v5 )
  {
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v6 + 32), 16LL, &v28, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v30, 0) < 0 )
      return;
    v9 = 0;
    if ( !v30 )
    {
LABEL_10:
      NsiFreeTable(v28, 0LL, 0LL, 0LL, v21, v22, v23, v24, v25, v26, v27);
      return;
    }
    while ( 1 )
    {
      v17 = 48LL * v9;
      v18 = v17 + v28;
      if ( *(_BYTE *)(v17 + v28 + 8)
        || *(_QWORD *)(v18 + 24) != *(_QWORD *)(a1 + 16)
        || *(_QWORD *)(v18 + 32) != *(_QWORD *)(v31 + 16) )
      {
        goto LABEL_52;
      }
      memset(v32, 255, sizeof(v32));
      v27 = 0;
      v26 = 0LL;
      v25 = 0;
      v24 = 0LL;
      v23 = 32;
      v22 = v32;
      v21 = 48;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v6 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    v31,
                    (int)v17 + (int)v28 + 4,
                    *(_BYTE *)(v17 + v28 + 8),
                    v17 + v28 + 12,
                    *(_BYTE *)(v17 + v28 + 16),
                    0,
                    (__int64)v32,
                    v17 + v28 + 40) >= 0 )
          goto LABEL_52;
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_52;
        }
        v20 = 20;
      }
      else
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_52;
        }
        v20 = 19;
      }
      LODWORD(v22) = *(unsigned __int8 *)(v17 + v28 + 8);
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v19 + 3),
        v20,
        (unsigned int)&WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids,
        *(_DWORD *)(a1 + 8),
        v17 + v28 + 4);
LABEL_52:
      if ( ++v9 >= v30 )
        goto LABEL_10;
    }
  }
  v10 = *v5;
  v11 = 0;
  v12 = v5[2];
  v28 = *v5;
  if ( *((_DWORD *)v5 + 7) )
  {
    while ( 1 )
    {
      v13 = 48LL * v11;
      *(_QWORD *)(v13 + v10 + 24) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v13 + v28 + 32) = *(_QWORD *)(a1 + 16);
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v6 + 32), 16LL) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
        }
        memset((void *)(32LL * v11 + v12), 255, 0x20uLL);
      }
      if ( ++v11 >= *((_DWORD *)P + 7) )
        break;
      v10 = v28;
    }
    v3 = v31;
  }
  NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
  v14 = P;
  for ( i = 0; i < *((_DWORD *)P + 7); ++i )
  {
    v16 = 48LL * i;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                v3,
                (int)v16 + (int)v28 + 4,
                *(_BYTE *)(v16 + v28 + 8),
                v16 + v28 + 12,
                *(_BYTE *)(v16 + v28 + 16),
                0,
                v12 + 32LL * i,
                v16 + v28 + 40) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        (unsigned int)&WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids,
        *(_DWORD *)(a1 + 8),
        v16 + v28 + 4);
    }
    v14 = P;
  }
  ExFreePoolWithTag(v14, 0);
}
