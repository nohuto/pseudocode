/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1C018F0A4
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C0194820 (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1C0195710 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlIfCreateIsolationInterface @ 0x1C018DC54 (FlIfCreateIsolationInterface.c)
 *     FlIfFindOrCreateCompartment @ 0x1C018E350 (FlIfFindOrCreateCompartment.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C018E9CC (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C018E9FC (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C018ED78 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpAddInterface @ 0x1C0192A68 (FlpAddInterface.c)
 *     FlpCreateClientInterface @ 0x1C01935C8 (FlpCreateClientInterface.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 *     FlpFindClientInterface @ 0x1C0194580 (FlpFindClientInterface.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  SIZE_T v2; // rbx
  _WORD *v4; // rsi
  unsigned int v5; // r14d
  int IsolationInterfaceAlias; // edi
  _WORD *PoolWithTagPriority; // rax
  unsigned int v8; // edx
  char *i; // rcx
  unsigned int v10; // ebx
  char *v11; // r14
  char *v12; // r13
  unsigned int v13; // esi
  __int64 ClientInterface; // r12
  int v15; // edi
  void *v16; // rbx
  PVOID *IsolationInterfaceUnderLock; // rax
  volatile signed __int32 *v18; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  __int64 v21; // rbx
  volatile signed __int32 *v22; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-59h]
  unsigned int j; // [rsp+60h] [rbp-19h]
  int v26; // [rsp+64h] [rbp-15h] BYREF
  _WORD *v27; // [rsp+68h] [rbp-11h]
  __int64 v28; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v29[5]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 v30; // [rsp+E0h] [rbp+67h]
  __int16 v31; // [rsp+E8h] [rbp+6Fh]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+77h] BYREF
  int v33; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  LODWORD(v2) = 0;
  v27 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v4 = 0LL;
  v5 = 0;
  v31 = *(_WORD *)(v1 + 92);
  while ( 1 )
  {
    IsolationInterfaceAlias = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v4, v2, &NumberOfBytes);
    if ( IsolationInterfaceAlias != -1073741789 )
      goto LABEL_9;
    v2 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes <= v5 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v24) = v5;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4ff0ab8b83b33aeeda32d208bb203f8f_Traceguids,
          *(_DWORD *)(a1 + 936),
          v24);
      }
      goto LABEL_10;
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
    v27 = PoolWithTagPriority;
    v4 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      break;
    memset(PoolWithTagPriority, 0, v2);
    v5 = v2;
    *v4 = 384;
    v4[1] = v2;
  }
  IsolationInterfaceAlias = -1073741670;
LABEL_9:
  if ( IsolationInterfaceAlias == -1073741637 )
  {
LABEL_10:
    FlpDeleteStaleIsolationConfiguration(a1, 0LL);
    *(_DWORD *)(a1 + 1336) = 0;
    IsolationInterfaceAlias = 0;
    goto LABEL_41;
  }
  if ( IsolationInterfaceAlias >= 0 )
  {
    if ( !v4 )
      return (unsigned int)IsolationInterfaceAlias;
    v8 = 0;
    for ( i = (char *)v4 + *((unsigned int *)v4 + 5); v8 < *((_DWORD *)v4 + 4); i += *((unsigned __int16 *)i + 1) )
    {
      if ( !*((_DWORD *)i + 2) && !*((_DWORD *)i + 3) && !*((_DWORD *)i + 4) && !*((_DWORD *)i + 5) )
        *(_OWORD *)(i + 8) = FlIfDefaultRdid;
      ++v8;
    }
    FlpDeleteStaleIsolationConfiguration(a1, (__int64)v4);
    v10 = 0;
    *(_DWORD *)(a1 + 1336) = *((_DWORD *)v4 + 2);
    v11 = (char *)v4 + *((unsigned int *)v4 + 5);
    for ( j = 0; v10 < *((_DWORD *)v4 + 4); j = v10 )
    {
      IsolationInterfaceAlias = FlIfFindOrCreateCompartment(
                                  (__int128 *)(v11 + 8),
                                  v11 + 26,
                                  *((_WORD *)v11 + 12),
                                  &v33,
                                  v29);
      if ( IsolationInterfaceAlias >= 0 )
      {
        v12 = &v11[*((unsigned int *)v11 + 72)];
        if ( *((_DWORD *)v11 + 71) )
        {
          v13 = 0;
          do
          {
            ClientInterface = FlpFindClientInterface(a1, *((unsigned int *)v12 + 67));
            if ( ClientInterface )
            {
              v15 = *((_DWORD *)v12 + 67);
              v16 = *(void **)(a1 + 928);
              v30 = *((_WORD *)v12 + 4);
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v16, v15);
              if ( IsolationInterfaceUnderLock )
                IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                            (__int64)IsolationInterfaceUnderLock,
                                            v12 + 10,
                                            v30);
              else
                IsolationInterfaceAlias = -1073741275;
              ExReleaseResourceLite(&Resource);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ClientInterface + 24), 0xFFFFFFFF) == 1 )
              {
                v18 = *(volatile signed __int32 **)(ClientInterface + 40);
                if ( _InterlockedExchangeAdd(v18 + 14, 0xFFFFFFFF) == 1 )
                  FlpDestroyInterface((PVOID)v18);
                v19 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(ClientInterface + 32);
                if ( v19 )
                  ExFreeCacheAwareRundownProtection(v19);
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
                                            (__int64)(v11 + 8),
                                            *((_DWORD *)v12 + 67),
                                            (__int64)(v12 + 10),
                                            *((_WORD *)v12 + 4),
                                            v33,
                                            (__int64)v29,
                                            a1,
                                            v31,
                                            &v28,
                                            &v26);
                if ( IsolationInterfaceAlias < 0
                  || (*(_QWORD *)(v21 + 48) = v28,
                      *(_DWORD *)(v21 + 56) = v26,
                      *(_DWORD *)(v21 + 64) = v33,
                      *(_DWORD *)(v21 + 68) = *((_DWORD *)v12 + 67),
                      *(_OWORD *)(v21 + 88) = FlIfIsolationTag,
                      IsolationInterfaceAlias = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v21),
                      IsolationInterfaceAlias < 0) )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 24), 0xFFFFFFFF) == 1 )
                  {
                    v22 = *(volatile signed __int32 **)(v21 + 40);
                    if ( _InterlockedExchangeAdd(v22 + 14, 0xFFFFFFFF) == 1 )
                      FlpDestroyInterface((PVOID)v22);
                    v23 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v21 + 32);
                    if ( v23 )
                      ExFreeCacheAwareRundownProtection(v23);
                    ExFreePoolWithTag((PVOID)v21, 0);
                  }
                }
              }
            }
            ++v13;
            v12 += *((unsigned __int16 *)v12 + 1);
          }
          while ( v13 < *((_DWORD *)v11 + 71) );
          v4 = v27;
          v10 = j;
        }
      }
      ++v10;
      v11 += *((unsigned __int16 *)v11 + 1);
    }
  }
LABEL_41:
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)IsolationInterfaceAlias;
}
