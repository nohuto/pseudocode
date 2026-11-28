/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x1C017F4DC
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C017EE70 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015D034 (WPP_SF_D_IPV4_D.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r12d
  _QWORD *v5; // r8
  __int64 v6; // r13
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r8
  int AllParameters; // eax
  PVOID v14; // rcx
  unsigned int i; // ebx
  __int64 v16; // rdi
  unsigned int v17; // r14d
  __int64 v18; // rbx
  __int64 v19; // rdi
  PDEVICE_OBJECT v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v22; // [rsp+28h] [rbp-71h]
  _BYTE *v23; // [rsp+28h] [rbp-71h]
  __int64 v24; // [rsp+30h] [rbp-69h]
  __int64 v25; // [rsp+38h] [rbp-61h]
  __int64 v26; // [rsp+40h] [rbp-59h]
  __int64 v27; // [rsp+48h] [rbp-51h]
  __int64 v28; // [rsp+50h] [rbp-49h]
  __int64 v29; // [rsp+70h] [rbp-29h] BYREF
  PVOID P; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-19h] BYREF
  __int64 v32; // [rsp+88h] [rbp-11h]
  _BYTE v33[32]; // [rsp+90h] [rbp-9h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = a2;
  v32 = a2;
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
  if ( v8 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids);
      goto LABEL_13;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids, v8);
LABEL_13:
    v5 = P;
  }
  if ( v8 < 0 || !v5 )
  {
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v6 + 32), 16LL, &v29, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v31, 0) < 0 )
      return;
    v17 = 0;
    if ( !v31 )
    {
LABEL_51:
      NsiFreeTable(v29, 0LL, 0LL, 0LL);
      return;
    }
    while ( 1 )
    {
      v18 = 48LL * v17;
      v19 = v18 + v29;
      if ( *(_BYTE *)(v18 + v29 + 8)
        || *(_QWORD *)(v19 + 24) != *(_QWORD *)(a1 + 16)
        || *(_QWORD *)(v19 + 32) != *(_QWORD *)(v32 + 16) )
      {
        goto LABEL_50;
      }
      memset(v33, 255, sizeof(v33));
      LODWORD(v28) = 0;
      v27 = 0LL;
      LODWORD(v26) = 0;
      v25 = 0LL;
      LODWORD(v24) = 32;
      v23 = v33;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v6 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    v32,
                    (int)v18 + (int)v29 + 4,
                    *(_BYTE *)(v18 + v29 + 8),
                    v18 + v29 + 12,
                    *(_BYTE *)(v18 + v29 + 16),
                    0,
                    (__int64)v33,
                    v18 + v29 + 40) >= 0 )
          goto LABEL_50;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_50;
        }
        v21 = 20;
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_50;
        }
        v21 = 19;
      }
      LODWORD(v23) = *(unsigned __int8 *)(v18 + v29 + 8);
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v20 + 3),
        v21,
        (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
        *(_DWORD *)(a1 + 8),
        v18 + v29 + 4,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28);
LABEL_50:
      if ( ++v17 >= v31 )
        goto LABEL_51;
    }
  }
  v9 = *v5;
  v10 = 0;
  v11 = v5[2];
  v29 = *v5;
  if ( *((_DWORD *)v5 + 7) )
  {
    while ( 1 )
    {
      v12 = 48LL * v10;
      *(_QWORD *)(v12 + v9 + 24) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v12 + v29 + 32) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v6 + 32), 16LL);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
            AllParameters);
        }
        memset((void *)(32LL * v10 + v11), 255, 0x20uLL);
      }
      if ( ++v10 >= *((_DWORD *)P + 7) )
        break;
      v9 = v29;
    }
    v3 = v32;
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
                (int)v16 + (int)v29 + 4,
                *(_BYTE *)(v16 + v29 + 8),
                v16 + v29 + 12,
                *(_BYTE *)(v16 + v29 + 16),
                0,
                v11 + 32LL * i,
                v16 + v29 + 40) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(v22) = *(unsigned __int8 *)(v16 + v29 + 8);
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
        *(_DWORD *)(a1 + 8),
        v16 + v29 + 4,
        v22);
    }
    v14 = P;
  }
  ExFreePoolWithTag(v14, 0);
}
