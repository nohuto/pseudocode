/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x1C00CBF60
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C00CBDE0 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     McTemplateK0qzq @ 0x1C017B100 (McTemplateK0qzq.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01A5158 (WPP_SF_D_IPV4_D.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  int v5; // r13d
  __int64 v6; // r15
  _QWORD *v7; // rax
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // edi
  __int64 v12; // r8
  int AllParameters; // eax
  int v14; // eax
  PVOID v15; // rcx
  unsigned int i; // edi
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // r15
  PDEVICE_OBJECT v20; // rcx
  int v21; // edx
  __int64 v22; // [rsp+70h] [rbp-29h]
  __int64 v23; // [rsp+70h] [rbp-29h]
  PVOID P; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+80h] [rbp-19h]
  __int64 v26; // [rsp+88h] [rbp-11h]
  __int64 v27; // [rsp+90h] [rbp-9h]
  _BYTE v28[32]; // [rsp+98h] [rbp-1h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 0;
  v26 = a2;
  v5 = a2;
  v6 = *(_QWORD *)(v2 + 40);
  v7 = 0LL;
  P = 0LL;
  v27 = v6;
  if ( *(const NPI_MODULEID **)(v6 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    v8 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
    v7 = P;
  }
  else
  {
    v8 = -1073741823;
  }
  if ( v8 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 2) != 0 )
      McTemplateK0qzq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"DefaultGateway", v8);
LABEL_5:
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v6 + 32), 16LL) < 0 )
      return;
    if ( !v25 )
    {
LABEL_7:
      NsiFreeTable(v22, 0LL, 0LL);
      return;
    }
    while ( 1 )
    {
      memset(v28, 0, sizeof(v28));
      v18 = 48LL * v3;
      v19 = v18 + v22;
      if ( *(_BYTE *)(v18 + v22 + 8)
        || *(_QWORD *)(v19 + 24) != *(_QWORD *)(a1 + 16)
        || *(_QWORD *)(v19 + 32) != *(_QWORD *)(v26 + 16) )
      {
        goto LABEL_49;
      }
      memset(v28, 255, sizeof(v28));
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v27 + 32), 16LL, v19, 48, v28, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    v26,
                    (int)v18 + (int)v22 + 4,
                    *(_BYTE *)(v18 + v22 + 8),
                    v18 + v22 + 12,
                    *(_BYTE *)(v18 + v22 + 16),
                    0,
                    (__int64)v28,
                    v18 + v22 + 40) >= 0 )
          goto LABEL_49;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_49;
        }
        v21 = 14;
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_49;
        }
        v21 = 13;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v20 + 3),
        v21,
        *(unsigned __int8 *)(v18 + v22 + 8),
        *(_DWORD *)(a1 + 8),
        v18 + v22 + 4);
LABEL_49:
      if ( ++v3 >= v25 )
        goto LABEL_7;
    }
  }
  if ( !v7 )
    goto LABEL_5;
  v9 = *v7;
  v10 = v7[2];
  v11 = 0;
  v23 = *v7;
  if ( *((_DWORD *)v7 + 7) )
  {
    while ( 1 )
    {
      v12 = 48LL * v11;
      *(_QWORD *)(v12 + v9 + 24) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v12 + v23 + 32) = *(_QWORD *)(a1 + 16);
      AllParameters = NsiGetAllParameters(
                        0LL,
                        *(_QWORD *)(v6 + 32),
                        16LL,
                        v12 + v23,
                        48,
                        32LL * v11 + v10,
                        32,
                        0LL,
                        0,
                        0LL,
                        0);
      if ( AllParameters < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_81c084c85b1238be953676c15f10ec12_Traceguids,
            (unsigned int)AllParameters);
        }
        memset((void *)(32LL * v11 + v10), 255, 0x20uLL);
      }
      if ( ++v11 >= *((_DWORD *)P + 7) )
        break;
      v9 = v23;
    }
    v5 = v26;
  }
  v14 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
  if ( v14 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 2) != 0 )
    McTemplateK0qzq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"DefaultGatewayMetric", v14);
  v15 = P;
  for ( i = 0; i < *((_DWORD *)P + 7); ++i )
  {
    v17 = 48LL * i;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (__int64 *)a1,
                v5,
                (int)v17 + (int)v23 + 4,
                *(_BYTE *)(v17 + v23 + 8),
                v17 + v23 + 12,
                *(_BYTE *)(v17 + v23 + 16),
                0,
                v10 + 32LL * i,
                v17 + v23 + 40) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        *(unsigned __int8 *)(v17 + v23 + 8),
        *(_DWORD *)(a1 + 8),
        v17 + v23 + 4);
    }
    v15 = P;
  }
  ExFreePoolWithTag(v15, 0);
}
