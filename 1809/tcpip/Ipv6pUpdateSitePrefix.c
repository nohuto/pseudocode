/*
 * XREFs of Ipv6pUpdateSitePrefix @ 0x1C01A7F38
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A6E34 (IppRefreshSitePrefixLifetimeHelper.c)
 *     CopyPrefix @ 0x1C00B3FDC (CopyPrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C00E0FE8 (IppAddSitePrefixEntry.c)
 *     IppNotifySitePrefixChange @ 0x1C00E1058 (IppNotifySitePrefixChange.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, char *a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rbx
  char v7; // bp
  KSPIN_LOCK *v10; // r15
  __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  char v14; // bp
  unsigned int v15; // eax
  bool v16; // al
  char *PoolWithTag; // rax
  __int64 v18; // r8
  __int128 v19; // xmm0
  char v20; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+22h] [rbp-66h]
  __int64 v23; // [rsp+28h] [rbp-60h]
  __int128 v24; // [rsp+30h] [rbp-58h] BYREF

  v6 = *a2;
  v7 = a4;
  v20 = 1;
  CopyPrefix((__int64)&v24, a3, a4, 0x10u);
  v10 = (KSPIN_LOCK *)(v6 + 640);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 640));
  v23 = v6 + 648;
  v11 = *(_QWORD *)(v6 + 648);
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v11 == v23 )
  {
LABEL_13:
    if ( a5 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(*a2 + 40) + 19714LL) )
      {
        if ( a1 )
          v15 = *((_DWORD *)a2 + 131);
        else
          v15 = *((_DWORD *)a2 + 130);
        v16 = v15 >= 0xA;
      }
      else
      {
        v16 = 0;
      }
      if ( !v16 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          _InterlockedIncrement((volatile signed __int32 *)a2 + 36);
          v19 = v24;
          *((_DWORD *)PoolWithTag + 8) = a6;
          *(_OWORD *)(PoolWithTag + 38) = v19;
          *((_QWORD *)PoolWithTag + 2) = a2;
          *((_DWORD *)PoolWithTag + 6) = v12;
          *((_DWORD *)PoolWithTag + 7) = a5;
          PoolWithTag[36] = v7;
          *((_DWORD *)PoolWithTag + 14) = a1;
          IppAddSitePrefixEntry((__int64)v10, (__int64)PoolWithTag);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        {
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"site prefix entry (IPNG)");
        }
      }
    }
    goto LABEL_26;
  }
  do
  {
    v13 = *(_QWORD *)v11;
    v14 = 0;
    if ( *(__int64 **)(v11 + 16) == a2
      && *(_OWORD *)(v11 + 38) == v24
      && *(_BYTE *)(v11 + 36) == a4
      && *(_DWORD *)(v11 + 56) == a1 )
    {
      v20 = 0;
      v14 = 1;
      *(_DWORD *)(v11 + 32) = a6;
      *(_DWORD *)(v11 + 24) = v12;
      *(_DWORD *)(v11 + 28) = a5;
    }
    if ( IppRefreshSitePrefixLifetimeHelper(v12, (__int64)v10, (_DWORD *)v11, 0xFFFFFFFF) && v14 )
      IppNotifySitePrefixChange(v11, 0);
    v11 = v13;
  }
  while ( v13 != v23 );
  if ( v20 )
  {
    v7 = a4;
    goto LABEL_13;
  }
LABEL_26:
  KeReleaseSpinLock(v10, NewIrql);
}
