/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C00AD174
 * Callers:
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppEnableIpsServiceChain @ 0x1C00AD294 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00AD2B8 (IppDisableIpsServiceChain.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupIpsServiceChain @ 0x1C018E7BC (IppCleanupIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C018F2B4 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_DS @ 0x1C0190390 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x1C01905F8 (WPP_SF_SDd_ea_1C01905F8.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rbp
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rbx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  int v8; // r8d
  _QWORD *v9; // rsi
  unsigned int v10; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  int inserted; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_8081596673ba3cb6a1782eb08e816b0a_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x70535049u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      goto LABEL_16;
LABEL_15:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
LABEL_16:
    if ( *(_QWORD *)(a1 + 88) )
      IppCleanupIpsServiceChain(a1);
    v10 = -1073741670;
    if ( v6 )
    {
      v12 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v6[2];
      if ( v12 )
        ExFreeCacheAwareRundownProtection(v12);
      ExFreePoolWithTag(v6, 0x70535049u);
    }
    return v10;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  *(_OWORD *)(v6 + 3) = *a2;
  v6[1] = v6;
  *v6 = v6;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v6[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  IppDisableIpsServiceChain(v6);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 17528), &NewIrql);
  v9 = *(_QWORD **)(v4 + 17544);
  if ( v9 == (_QWORD *)(v4 + 17544) )
    goto LABEL_6;
  while ( 1 )
  {
    v13 = v9[15];
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 4);
      v15 = v13 + 8;
      v8 = 0;
      if ( v14 )
        break;
    }
LABEL_28:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 22, v8, *(_DWORD *)(a1 + 8), (__int64)v9 + 28);
    }
LABEL_32:
    v9 = (_QWORD *)*v9;
    if ( v9 == (_QWORD *)(v4 + 17544) )
      goto LABEL_6;
  }
  while ( 1 )
  {
    v16 = v6[3] - *(_QWORD *)v15;
    if ( !v16 )
      v16 = v6[4] - *(_QWORD *)(v15 + 8);
    if ( !v16 )
      break;
    v15 += 20LL;
    if ( ++v8 >= v14 )
      goto LABEL_28;
  }
  inserted = IppInsertIpsClientToServiceChain(a1, (_DWORD)v6, (_DWORD)v9, *(_DWORD *)(v15 + 16), 0LL);
  if ( inserted >= 0 )
    goto LABEL_32;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 21, v8, (_DWORD)v9 + 28, *(_DWORD *)(a1 + 8), inserted);
  }
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17536));
  KeLowerIrql(NewIrql);
  IppEnableIpsServiceChain(v6);
  *(_QWORD *)(a1 + 88) = v6;
  return 0;
}
