/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18055637C
 * Callers:
 *     ??$_Add@$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x1805520A4 (--$_Add@$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleA.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800306D0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 v10; // rax
  void *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        v9 = v7 <= 0x1000;
        v10 = a2;
        if ( v9 )
          v8 = v6;
        if ( a2 <= v8 )
          v10 = v8;
        if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v11[0] = 0LL;
        if ( is_mul_ok(v2, 0x48uLL) )
        {
          result = CTCoAllocPolicy::Realloc(v11, (v2 * (unsigned __int128)0x48uLL) >> 64, *(void **)a1, 72 * v2, v11);
          if ( (int)result >= 0 )
          {
            *(void **)a1 = v11[0];
            *(_QWORD *)(a1 + 24) = v2;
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
