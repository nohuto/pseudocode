/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x1C018DA78
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00BDE00 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018B2D0 (IpIpsProviderAttachToInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C018E968 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018B258 (IpIpsAcquireClientRundownProtection.c)
 *     WPP_SF_SD @ 0x1C018EBF4 (WPP_SF_SD_ea_1C018EBF4.c)
 *     WPP_SF_SDd @ 0x1C018EDC8 (WPP_SF_SDd_ea_1C018EDC8.c)
 *     WPP_SF_Sd @ 0x1C018EFBC (WPP_SF_Sd_ea_1C018EFBC.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v8; // r8d
  unsigned int v9; // edi
  PDEVICE_OBJECT v10; // rcx
  int v11; // edx
  __int64 *i; // rbx
  unsigned int v13; // eax
  _DWORD *PoolWithTag; // rax
  __int64 v15; // r8
  _DWORD *v16; // rdi
  __int64 *v17; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_0b67eb8230c33221029e2a105dc8c324_Traceguids,
      a3 + 28,
      *(_DWORD *)(a1 + 8));
  }
  if ( IpIpsAcquireClientRundownProtection(a3) )
  {
    if ( !a5 || IpIpsAcquireClientRundownProtection(a3) )
    {
      for ( i = (__int64 *)*a2; i != a2; i = (__int64 *)*i )
      {
        v13 = *((_DWORD *)i + 8);
        if ( v13 > a4 )
          break;
        if ( v13 == a4 )
        {
          v9 = -1073740008;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18, v8, i[2] + 28, a4, 24);
          }
LABEL_26:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 64), 1u);
          if ( a5 )
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 64), 1u);
          return v9;
        }
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
      v16 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v9 = -1073741670;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v15,
            L"IPS service chain node (IPNG)");
        goto LABEL_26;
      }
      memset(PoolWithTag, 0, 0x28uLL);
      v16[8] = a4;
      *((_QWORD *)v16 + 2) = a3;
      *((_QWORD *)v16 + 3) = a5;
      v17 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) != i )
        __fastfail(3u);
      *(_QWORD *)v16 = v17;
      *((_QWORD *)v16 + 1) = i;
      v17[1] = (__int64)v16;
      *i = (__int64)v16;
      return 0;
    }
    else
    {
      v9 = -1073741661;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        v11 = 17;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v9 = -1073741661;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v11 = 16;
LABEL_10:
      WPP_SF_Sd(*((_QWORD *)v10 + 3), v11, -1073741661, a3 + 28, 163);
    }
  }
  return v9;
}
