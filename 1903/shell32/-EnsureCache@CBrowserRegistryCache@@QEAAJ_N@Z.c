/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18009C820
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18009C76C (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A5850 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x180403BA0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180403D48 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18001AA6C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041294 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18004CBB8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180060E64 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18006F7B8 (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18009CA54 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009CB00 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureCache(CBrowserRegistryCache *this, char a2)
{
  int BrowserProgIdsFromRegistry; // edi
  int Value; // eax
  int v5; // r14d
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  char *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _OWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
  BrowserProgIdsFromRegistry = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v5 = Value;
  if ( a2 || dword_18067E1F8 != Value )
  {
    v19[0] = *(_OWORD *)&::pv;
    v19[1] = xmmword_18067E210;
    *(_OWORD *)&::pv = 0uLL;
    xmmword_18067E210 = 0uLL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&::pv);
    BrowserProgIdsFromRegistry = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                   (__int64)&::pv,
                                   2uLL);
    if ( BrowserProgIdsFromRegistry >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      BrowserProgIdsFromRegistry = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v15);
      v7 = 0LL;
      if ( BrowserProgIdsFromRegistry >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          if ( v7 >= v16 )
            goto LABEL_17;
          BrowserProgIdsFromRegistry = CTCoAllocPolicy::Alloc(v6, 1, 0x2A4uLL, &pv);
          if ( BrowserProgIdsFromRegistry >= 0 )
            break;
LABEL_16:
          ++v7;
          if ( BrowserProgIdsFromRegistry < 0 )
            goto LABEL_17;
        }
        v9 = (char *)pv;
        BrowserProgIdsFromRegistry = StringCchCopyW((char *)pv, 260LL, *(char **)(v8 + 8 * v7));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
LABEL_15:
          CoTaskMemFree(v9);
          goto LABEL_16;
        }
        BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                       (const unsigned __int16 *)v9,
                                       (unsigned __int16 (*)[2][39])(v9 + 520));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
          if ( BrowserProgIdsFromRegistry == -2147024894 )
            BrowserProgIdsFromRegistry = 0;
          goto LABEL_15;
        }
        v10 = (__int64)*(&::pv + 1);
        BrowserProgIdsFromRegistry = 0;
        if ( *(&::pv + 1) == *((LPVOID *)&xmmword_18067E210 + 1) )
        {
          BrowserProgIdsFromRegistry = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                         (__int64)&::pv,
                                         (unsigned __int64)*(&::pv + 1) + 1);
          if ( BrowserProgIdsFromRegistry < 0 )
          {
LABEL_13:
            if ( BrowserProgIdsFromRegistry >= 0 )
            {
              v9 = 0LL;
              pv = 0LL;
            }
            goto LABEL_15;
          }
          v10 = (__int64)*(&::pv + 1);
        }
        *(&::pv + 1) = (LPVOID)(v10 + 1);
        v11 = (char *)::pv + 8 * v10;
        if ( v11 )
          *v11 = v9;
        goto LABEL_13;
      }
LABEL_17:
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v15);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v15);
      v12 = dword_18067E1F8;
      if ( BrowserProgIdsFromRegistry >= 0 )
        v12 = v5;
      dword_18067E1F8 = v12;
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v19);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v19);
  }
  LeaveCriticalSection(&g_BrowserRegistryCache);
  return (unsigned int)BrowserProgIdsFromRegistry;
}
