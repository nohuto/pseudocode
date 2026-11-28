/*
 * XREFs of IpIpsProviderPendPackets @ 0x1C016EA00
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_S @ 0x1C0136540 (WPP_SF_S.c)
 *     IpIpsAcquireClientRundownProtectionEx @ 0x1C016DAB0 (IpIpsAcquireClientRundownProtectionEx.c)
 *     WPP_SF_Sd @ 0x1C01728E8 (WPP_SF_Sd_ea_1C01728E8.c)
 */

__int64 __fastcall IpIpsProviderPendPackets(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  ULONG v5; // ebx
  int v9; // r8d
  PDEVICE_OBJECT v10; // rcx
  int v11; // edx
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // r10
  __int64 v14; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx

  v4 = *(_QWORD **)(a3 + 8);
  v5 = 0;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
      {
        return 3221225635LL;
      }
      v11 = 58;
      goto LABEL_28;
    }
    *(_DWORD *)(a2 + 32) += v5;
  }
  else
  {
    *a4 = 0LL;
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
      {
        return 3221225635LL;
      }
      v11 = 57;
LABEL_28:
      WPP_SF_Sd(*((_QWORD *)v10 + 3), v11, v9, a1 + 28, 163);
      return 3221225635LL;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v5);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPS injection context (IPNG)");
      return 3221225626LL;
    }
    *(_DWORD *)PoolWithTag = 1767067721;
    v16 = *(_QWORD *)(a2 + 8);
    PoolWithTag[1] = v16;
    *((_DWORD *)PoolWithTag + 8) = v5;
    v17 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
    PoolWithTag[2] = *(_QWORD *)(v17 + 24);
    PoolWithTag[3] = *(_QWORD *)(v17 + 32);
    *((_BYTE *)PoolWithTag + 37) = *(_BYTE *)(v17 + 44);
    *((_BYTE *)PoolWithTag + 36) = (*(_BYTE *)(a2 + 40) & 4) != 0;
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 4));
    v18 = PoolWithTag[3];
    if ( v18 )
    {
      if ( *(_DWORD *)v18 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 32), 1);
      }
      else if ( *(_DWORD *)v18 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
      }
    }
    *a4 = v13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x3Bu,
      (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
      (const wchar_t *)(a1 + 28));
  }
  return 0LL;
}
