/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x1C018F45C
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C018EEC0 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0155360 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_D @ 0x1C018F9B8 (WPP_SF_D_IPV4_D.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  __int64 v7; // r13
  _QWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  PDEVICE_OBJECT v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r14
  unsigned int v17; // edi
  __int64 v18; // r8
  __m128i *v19; // rsi
  int AllParameters; // eax
  __m128i si128; // xmm0
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  PVOID v25; // rcx
  unsigned int i; // edi
  __int64 v27; // rsi
  __int64 v28; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v29; // [rsp+78h] [rbp-11h] BYREF
  PVOID P; // [rsp+80h] [rbp-9h] BYREF
  __m128i v31; // [rsp+88h] [rbp-1h] BYREF
  __m128i v32; // [rsp+98h] [rbp+Fh]

  v3 = *(_QWORD *)a1;
  v4 = 0;
  v29 = 0;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = 0LL;
  v28 = 0LL;
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v7 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    v9 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
    v8 = P;
  }
  else
  {
    v9 = -1073741823;
  }
  if ( v9 >= 0 )
  {
    if ( v8 )
    {
      v15 = *v8;
      v16 = v8[2];
      v17 = 0;
      v28 = *v8;
      if ( *((_DWORD *)v8 + 7) )
      {
        while ( 1 )
        {
          v18 = 48LL * v17;
          v19 = (__m128i *)(32LL * v17 + v16);
          *(_QWORD *)(v18 + v15 + 24) = *(_QWORD *)(a1 + 16);
          *(_QWORD *)(v18 + v28 + 32) = *(_QWORD *)(a1 + 16);
          AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v7 + 32), 16LL, v18 + v28, 48, v19, 32, 0LL, 0, 0LL, 0);
          if ( AllParameters < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_d3cf327b390e38511a8f34ce3b694336_Traceguids,
                AllParameters);
            }
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            *v19 = si128;
            v19[1] = si128;
          }
          if ( ++v17 >= *((_DWORD *)P + 7) )
            break;
          v15 = v28;
        }
      }
      v22 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
      if ( v22 < 0 && dword_1C01FECA4 == 1 && (byte_1C0206D4D & 2) != 0 )
        McTemplateK0qzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v23,
          v24,
          *(_DWORD *)(a1 + 8),
          L"DefaultGatewayMetric",
          v22);
      v25 = P;
      for ( i = 0; i < *((_DWORD *)P + 7); ++i )
      {
        v27 = 48LL * i;
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)a1,
                    a2,
                    v27 + v28 + 4,
                    *(_BYTE *)(v27 + v28 + 8),
                    v27 + v28 + 12,
                    *(_BYTE *)(v27 + v28 + 16),
                    0,
                    v16 + 32LL * i,
                    v27 + v28 + 40) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_D(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            *(unsigned __int8 *)(v27 + v28 + 8),
            *(_DWORD *)(a1 + 8),
            v27 + v28 + 4);
        }
        v25 = P;
      }
      ExFreePoolWithTag(v25, 0);
      return;
    }
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4D & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      a3,
      *(_DWORD *)(a1 + 8),
      L"DefaultGateway",
      v9);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v7 + 32), 16LL, &v28, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v29, 0) >= 0 )
  {
    if ( v29 )
    {
      do
      {
        v31 = 0LL;
        v32 = 0LL;
        v10 = 48LL * v4;
        v11 = v10 + v28;
        if ( *(_BYTE *)(v10 + v28 + 8)
          || *(_QWORD *)(v11 + 24) != *(_QWORD *)(a1 + 16)
          || *(_QWORD *)(v11 + 32) != *(_QWORD *)(a2 + 16) )
        {
          goto LABEL_46;
        }
        v12 = *(_QWORD *)(v7 + 32);
        v31 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        v32 = v31;
        if ( (int)NsiGetAllParameters(0LL, v12, 16LL, v11, 48, &v31, 32, 0LL, 0, 0LL, 0) >= 0 )
        {
          if ( (int)IppUpdateUnicastRoute(
                      2u,
                      (__int64 *)a1,
                      a2,
                      v10 + v28 + 4,
                      *(_BYTE *)(v10 + v28 + 8),
                      v10 + v28 + 12,
                      *(_BYTE *)(v10 + v28 + 16),
                      0,
                      (__int64)&v31,
                      v10 + v28 + 40) >= 0 )
            goto LABEL_46;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_46;
          }
          v14 = 14;
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_46;
          }
          v14 = 13;
        }
        WPP_SF_D_IPV4_D(
          *((_QWORD *)v13 + 3),
          v14,
          *(unsigned __int8 *)(v10 + v28 + 8),
          *(_DWORD *)(a1 + 8),
          v10 + v28 + 4);
LABEL_46:
        ++v4;
      }
      while ( v4 < v29 );
    }
    NsiFreeTable(v28, 0LL, 0LL, 0LL);
  }
}
