/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1C00AB2AC
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1C01B1410 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00AB36C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpAddInterface @ 0x1C00AB4A0 (FlpAddInterface.c)
 *     FlpCreateClientInterface @ 0x1C00AB9EC (FlpCreateClientInterface.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     FlpDestroyClientInterface @ 0x1C01B05D0 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
 *     FlpFindClientInterface @ 0x1C01B07C4 (FlpFindClientInterface.c)
 *     FlIfCreateIsolationInterface @ 0x1C01B2938 (FlIfCreateIsolationInterface.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01B30F0 (FlIfFindOrCreateCompartment.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C01B3708 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01B3738 (FlIfpGenerateIsolationInterfaceAlias.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  SIZE_T v2; // rbx
  _WORD *v3; // rsi
  __int64 v4; // rax
  unsigned int v5; // edi
  int IsolationInterfaceAlias; // ebx
  _WORD *PoolWithTagPriority; // rax
  unsigned int v9; // edx
  char *i; // rcx
  unsigned int v11; // edi
  char *v12; // r14
  char *v13; // r13
  unsigned int v14; // esi
  __int64 ClientInterface; // r12
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 IsolationInterfaceUnderLock; // rax
  volatile signed __int32 *v19; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  __int64 v21; // rdi
  unsigned int j; // [rsp+60h] [rbp-19h]
  int v23; // [rsp+64h] [rbp-15h] BYREF
  __int64 v24; // [rsp+68h] [rbp-11h] BYREF
  _WORD *v25; // [rsp+70h] [rbp-9h]
  _QWORD v26[11]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 v27; // [rsp+E0h] [rbp+67h]
  __int16 v28; // [rsp+E8h] [rbp+6Fh]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+77h] BYREF
  int v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v25 = 0LL;
  v26[0] = 0LL;
  LODWORD(v2) = 0;
  v26[1] = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 32);
  v5 = 0;
  v24 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v28 = *(_WORD *)(v4 + 92);
  while ( 1 )
  {
    IsolationInterfaceAlias = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v3, v2, &NumberOfBytes);
    if ( IsolationInterfaceAlias != -1073741789 )
      goto LABEL_3;
    v2 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes <= v5 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_4ff0ab8b83b33aeeda32d208bb203f8f_Traceguids,
          *(unsigned int *)(a1 + 936),
          v5);
      }
      goto LABEL_4;
    }
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
    v25 = PoolWithTagPriority;
    v3 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      break;
    memset(PoolWithTagPriority, 0, v2);
    v5 = v2;
    *v3 = 384;
    v3[1] = v2;
  }
  IsolationInterfaceAlias = -1073741670;
LABEL_3:
  if ( IsolationInterfaceAlias == -1073741637 )
  {
LABEL_4:
    FlpDeleteStaleIsolationConfiguration(a1, 0LL);
    *(_DWORD *)(a1 + 1364) = 0;
    IsolationInterfaceAlias = 0;
    goto LABEL_5;
  }
  if ( IsolationInterfaceAlias >= 0 )
  {
    if ( !v3 )
      return (unsigned int)IsolationInterfaceAlias;
    v9 = 0;
    for ( i = (char *)v3 + *((unsigned int *)v3 + 5); v9 < *((_DWORD *)v3 + 4); i += *((unsigned __int16 *)i + 1) )
    {
      if ( !*((_DWORD *)i + 2) && !*((_DWORD *)i + 3) && !*((_DWORD *)i + 4) && !*((_DWORD *)i + 5) )
        *(_OWORD *)(i + 8) = FlIfDefaultRdid;
      ++v9;
    }
    FlpDeleteStaleIsolationConfiguration(a1, v3);
    v11 = 0;
    *(_DWORD *)(a1 + 1364) = *((_DWORD *)v3 + 2);
    v12 = (char *)v3 + *((unsigned int *)v3 + 5);
    for ( j = 0; v11 < *((_DWORD *)v3 + 4); j = v11 )
    {
      IsolationInterfaceAlias = FlIfFindOrCreateCompartment(
                                  v12 + 8,
                                  v12 + 26,
                                  *((unsigned __int16 *)v12 + 12),
                                  &v30,
                                  v26);
      if ( IsolationInterfaceAlias >= 0 )
      {
        v13 = &v12[*((unsigned int *)v12 + 72)];
        if ( *((_DWORD *)v12 + 71) )
        {
          v14 = 0;
          do
          {
            ClientInterface = FlpFindClientInterface(a1, *((unsigned int *)v13 + 67));
            if ( ClientInterface )
            {
              v16 = *((_DWORD *)v13 + 67);
              v17 = *(_QWORD *)(a1 + 928);
              v27 = *((_WORD *)v13 + 4);
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v17, v16);
              if ( IsolationInterfaceUnderLock )
                IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                            IsolationInterfaceUnderLock,
                                            v13 + 10,
                                            v27);
              else
                IsolationInterfaceAlias = -1073741275;
              ExReleaseResourceLite(&Resource);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ClientInterface + 24), 0xFFFFFFFF) == 1 )
              {
                v19 = *(volatile signed __int32 **)(ClientInterface + 40);
                if ( _InterlockedExchangeAdd(v19 + 14, 0xFFFFFFFF) == 1 )
                  FlpDestroyInterface((PVOID)v19);
                v20 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(ClientInterface + 32);
                if ( v20 )
                  ExFreeCacheAwareRundownProtection(v20);
                ExFreePoolWithTag((PVOID)ClientInterface, 0);
              }
            }
            else
            {
              v21 = FlpCreateClientInterface(a1);
              if ( v21 )
              {
                IsolationInterfaceAlias = FlIfCreateIsolationInterface(
                                            *(_QWORD *)(a1 + 928),
                                            (int)v12 + 8,
                                            *((_DWORD *)v13 + 67),
                                            (int)v13 + 10,
                                            *((_WORD *)v13 + 4),
                                            v30,
                                            (__int64)v26,
                                            a1,
                                            v28,
                                            (__int64)&v24,
                                            (__int64)&v23);
                if ( IsolationInterfaceAlias < 0
                  || (*(_QWORD *)(v21 + 48) = v24,
                      *(_DWORD *)(v21 + 56) = v23,
                      *(_DWORD *)(v21 + 64) = v30,
                      *(_DWORD *)(v21 + 68) = *((_DWORD *)v13 + 67),
                      *(_OWORD *)(v21 + 88) = FlIfIsolationTag,
                      IsolationInterfaceAlias = FlpAddInterface((PVOID)v21),
                      IsolationInterfaceAlias < 0) )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 24), 0xFFFFFFFF) == 1 )
                    FlpDestroyClientInterface((PVOID)v21);
                }
              }
            }
            ++v14;
            v13 += *((unsigned __int16 *)v13 + 1);
          }
          while ( v14 < *((_DWORD *)v12 + 71) );
          v3 = v25;
          v11 = j;
        }
      }
      ++v11;
      v12 += *((unsigned __int16 *)v12 + 1);
    }
  }
LABEL_5:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)IsolationInterfaceAlias;
}
