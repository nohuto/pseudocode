/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x180099020
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180098AD4 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x180099190 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A6390 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800A69BC (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned __int16 **v4; // r8
  int ResourceStringById; // edi
  SystemSettings::DataModel::CDirectAccessListener *v6; // rcx
  char v7; // al
  SystemSettings::DataModel::CDirectAccessListener *v8; // rcx
  unsigned __int16 **v9; // rbx
  __int64 v10; // rax
  LPCWCH lpString1[3]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 **v14; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208, *((_QWORD *)this + 26));
  lpString1[0] = 0LL;
  lpString1[1] = (LPCWCH)-1LL;
  lpString1[2] = (LPCWCH)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (unsigned __int16 **)lpString1,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(v6, 0, 0LL);
      v7 = word_180392814;
      if ( ResourceStringById >= 0 )
        v7 = 1;
      LOBYTE(word_180392814) = v7;
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                             (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                             &v15,
                             &v14);
      if ( ResourceStringById >= 0 )
      {
        v13[2] = 0LL;
        v13[0] = v14;
        v13[1] = v15;
        v13[3] = v15;
        ResourceStringById = CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                               v13,
                               StringRawBuffer,
                               &v14);
        if ( ResourceStringById >= 0 )
        {
          v9 = v14;
          ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                                 v8,
                                 1,
                                 *(const unsigned __int16 *const *)(xmmword_180392820 + 8LL * (_QWORD)v14));
          v10 = qword_180392818;
          if ( ResourceStringById >= 0 )
            v10 = (__int64)v9;
          qword_180392818 = v10;
        }
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)v13);
      }
    }
  }
  if ( lpString1[0] )
    CoTaskMemFree((LPVOID)lpString1[0]);
  return (unsigned int)ResourceStringById;
}
