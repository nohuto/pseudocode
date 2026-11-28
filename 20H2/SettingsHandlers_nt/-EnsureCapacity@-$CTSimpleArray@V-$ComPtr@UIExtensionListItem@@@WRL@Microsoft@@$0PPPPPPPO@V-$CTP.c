/*
 * XREFs of ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A9090
 * Callers:
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A7860 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?AddSorted@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x1800A8B10 (-AddSorted@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLoc.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E6AC8 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800E70FC (-_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1801C92C0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9824 (-Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801DA958 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801DAF10 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1801DB4CC (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C90 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( is_mul_ok(v4, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v5 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v6 = v4 + 4096;
        if ( v5 - v4 <= 0x1000 )
          v6 = v5;
        if ( a2 > v6 )
          v6 = a2;
        if ( v6 > 0xFFFFFFFE )
          v6 = 4294967294LL;
        v7 = 0LL;
        if ( is_mul_ok(v6, 8uLL) )
        {
          result = CTCoAllocPolicy::Realloc(
                     (IMalloc *)&v7,
                     (v6 * (unsigned __int128)8uLL) >> 64,
                     *(void **)a1,
                     8 * v6,
                     &v7);
          if ( (int)result >= 0 )
          {
            *(_QWORD *)a1 = v7;
            *(_QWORD *)(a1 + 24) = v6;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
