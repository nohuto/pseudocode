/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800FED90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18001EF04 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x1800FED3C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18010AE18 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x18010C178 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  const WCHAR *lpString2; // r15
  unsigned __int16 **v4; // r8
  int ResourceStringById; // ebx
  SystemSettings::DataModel::CDirectAccessListener *v6; // rcx
  char v7; // al
  unsigned __int16 **v8; // r14
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  SystemSettings::DataModel::CDirectAccessListener *v11; // rcx
  __int64 v13; // rax
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  unsigned __int16 **v17; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  unsigned __int64 v20; // [rsp+68h] [rbp-8h]
  unsigned __int16 **v21; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+40h] BYREF

  lpString2 = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208, *((_QWORD *)this + 26));
  lpString1 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (STRSAFE_LPWSTR *)&lpString1,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(v6, 0, 0LL);
      v7 = word_180367014;
      if ( ResourceStringById >= 0 )
        v7 = 1;
      LOBYTE(word_180367014) = v7;
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                             (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                             &v22,
                             &v21);
      if ( ResourceStringById >= 0 )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)&v17);
        v8 = v21;
        v17 = v21;
        v9 = v22;
        v18 = v22;
        v20 = v22;
        v10 = 0LL;
        if ( v22 )
        {
          while ( CompareStringW(0x400u, 1u, (PCNZWCH)v8[v10], -1, lpString2, -1) != 2 )
          {
            if ( ++v10 >= v9 )
              goto LABEL_10;
          }
          ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                                 v11,
                                 1,
                                 *(const unsigned __int16 *const *)(xmmword_180367020 + 8 * v10));
          v13 = qword_180367018;
          if ( ResourceStringById >= 0 )
            v13 = v10;
          qword_180367018 = v13;
        }
        else
        {
LABEL_10:
          ResourceStringById = -2147319765;
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll(&v17);
        CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)&v17);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)ResourceStringById;
}
