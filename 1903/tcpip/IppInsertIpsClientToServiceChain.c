/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x1C018F2B4
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00AD174 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C018CB00 (IpIpsProviderAttachToInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0190198 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C018CA88 (IpIpsAcquireClientRundownProtection.c)
 *     WPP_SF_SD @ 0x1C0190424 (WPP_SF_SD_ea_1C0190424.c)
 *     WPP_SF_SDd @ 0x1C01905F8 (WPP_SF_SDd_ea_1C01905F8.c)
 *     WPP_SF_Sd @ 0x1C01907EC (WPP_SF_Sd_ea_1C01907EC.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v8; // r8d
  unsigned int v9; // edi
  PDEVICE_OBJECT v10; // rcx
  int v11; // edx
  __int64 *i; // rbx
  _QWORD *PoolWithTag; // rax
  __int64 v14; // r8
  __int64 *v15; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
      a3 + 28,
      *(_DWORD *)(a1 + 8));
  }
  if ( IpIpsAcquireClientRundownProtection(a3) )
  {
    if ( !a5 || IpIpsAcquireClientRundownProtection(a3) )
    {
      for ( i = (__int64 *)*a2; i != a2 && *((_DWORD *)i + 8) <= a4; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 8) == a4 )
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
      if ( !PoolWithTag )
      {
        v9 = -1073741670;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"IPS service chain node (IPNG)");
        goto LABEL_26;
      }
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *((_DWORD *)PoolWithTag + 9) = 0;
      *((_DWORD *)PoolWithTag + 8) = a4;
      PoolWithTag[2] = a3;
      PoolWithTag[3] = a5;
      v15 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) != i )
        __fastfail(3u);
      *PoolWithTag = v15;
      v9 = 0;
      PoolWithTag[1] = i;
      v15[1] = (__int64)PoolWithTag;
      *i = (__int64)PoolWithTag;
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
