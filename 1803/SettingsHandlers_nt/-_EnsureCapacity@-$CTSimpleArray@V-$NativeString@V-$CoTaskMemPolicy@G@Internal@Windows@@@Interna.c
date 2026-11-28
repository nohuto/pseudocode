/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18014F678
 * Callers:
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x180134F08 (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 *     ?_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18014F9E0 (-_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEA.c)
 *     ?_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18014FB40 (-_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSetti.c)
 *     ?_InitializeStrings@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJXZ @ 0x18014FC70 (-_InitializeStrings@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@MEAAJXZ @ 0x18014FDF0 (-_InitializeStrings@CCHSPinyinIME_OutputCharsetSwitchKey@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJXZ @ 0x18014FFD0 (-_InitializeStrings@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ @ 0x18016ECC8 (-_CreateSpellCheckerLocalizedName@CTextServicesData@@AEAAJXZ.c)
 *     ?_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18016EE34 (-_EnumStringToArray@CTextServicesData@@AEAAJPEAUIEnumString@@AEAV-$CCoSimpleArray@V-$NativeStrin.c)
 *     ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D3D70 (-Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180090AF4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800911F8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  void *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // r10
  void *v13; // r9
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > a1[3] )
    {
      result = ULongLongMult(a1[3], 2uLL, (unsigned __int64 *)&v15);
      if ( (int)result >= 0 )
      {
        v8 = v15;
        if ( (char *)v15 - v7 > (char *)0x1000 )
          v8 = (void *)(v7 + 4096);
        v9 = (unsigned __int64)v8;
        if ( v6 > (unsigned __int64)v8 )
          v9 = v6;
        if ( v9 <= 0xFFFFFFFE )
        {
          v3 = (unsigned __int64)v8;
          if ( v6 > (unsigned __int64)v8 )
            v3 = v6;
        }
        v15 = 0LL;
        result = ULongLongMult(v3, 0x18uLL, &v14);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v11, v10, v12, v14, &v15);
          v13 = v15;
          if ( (int)result >= 0 )
          {
            a1[3] = v3;
            *a1 = v13;
          }
        }
      }
    }
  }
  return result;
}
