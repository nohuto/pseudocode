/*
 * XREFs of IppInitializeIpsServiceChain @ 0x1C01713F8
 * Callers:
 *     IppCreateInterface @ 0x1C0151574 (IppCreateInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCleanupIpsServiceChain @ 0x1C017082C (IppCleanupIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C0170CC0 (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1C0170CF0 (IppEnableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0171930 (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_DS @ 0x1C0173250 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x1C01734C0 (WPP_SF_SDd_ea_1C01734C0.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(int *a1, _OWORD *a2)
{
  __int64 v4; // rbp
  char *PoolWithTag; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  const wchar_t *v8; // r9
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  unsigned int v10; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  int v12; // r8d
  _QWORD *v13; // rdi
  __int64 v14; // rax
  unsigned int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  int inserted; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
      a1[2]);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x70535049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
      goto LABEL_14;
    v8 = L"IPS service chain (IPNG)";
LABEL_13:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v8);
LABEL_14:
    if ( *((_QWORD *)a1 + 12) )
      IppCleanupIpsServiceChain((__int64 *)a1);
    v10 = -1073741670;
    if ( v7 )
    {
      v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
      if ( v11 )
        ExFreeCacheAwareRundownProtection(v11);
      ExFreePoolWithTag(v7, 0x70535049u);
    }
    return v10;
  }
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_OWORD *)PoolWithTag + 2) = 0LL;
  *(_OWORD *)(PoolWithTag + 24) = *a2;
  *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
  *(_QWORD *)PoolWithTag = PoolWithTag;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( dword_1C0200D24 != 1 || (byte_1C0208D83 & 8) == 0 )
      goto LABEL_14;
    v8 = L"IPS service chain rundown object (IPNG)";
    goto LABEL_13;
  }
  IppDisableIpsServiceChain((__int64)v7);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 19624), &NewIrql);
  v13 = *(_QWORD **)(v4 + 19640);
  if ( v13 == (_QWORD *)(v4 + 19640) )
    goto LABEL_38;
  while ( 1 )
  {
    v14 = v13[16];
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 4);
      v16 = v14 + 8;
      v12 = 0;
      if ( v15 )
        break;
    }
LABEL_27:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 24, v12, a1[2], (__int64)v13 + 28);
    }
LABEL_31:
    v13 = (_QWORD *)*v13;
    if ( v13 == (_QWORD *)(v4 + 19640) )
      goto LABEL_38;
  }
  while ( 1 )
  {
    v17 = v7[3] - *(_QWORD *)v16;
    if ( !v17 )
      v17 = v7[4] - *(_QWORD *)(v16 + 8);
    if ( !v17 )
      break;
    v16 += 20LL;
    if ( ++v12 >= v15 )
      goto LABEL_27;
  }
  inserted = IppInsertIpsClientToServiceChain((_DWORD)a1, (_DWORD)v7, (_DWORD)v13, *(_DWORD *)(v16 + 16), 0LL);
  if ( inserted >= 0 )
    goto LABEL_31;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v12, (_DWORD)v13 + 28, a1[2], inserted);
  }
LABEL_38:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19632));
  KeLowerIrql(NewIrql);
  IppEnableIpsServiceChain((__int64)v7);
  v10 = 0;
  *((_QWORD *)a1 + 12) = v7;
  return v10;
}
