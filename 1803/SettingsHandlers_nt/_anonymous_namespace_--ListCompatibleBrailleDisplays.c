/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180024200
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800251A0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x1800232C8 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?_Reserve@?$vector@U_SP_DEVINFO_DATA@@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z @ 0x18002664C (-_Reserve@-$vector@U_SP_DEVINFO_DATA@@V-$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800275DC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008AE3C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180091DC8 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800AD638 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(__int64 *a1, HDEVINFO *a2)
{
  DWORD v4; // esi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r11
  __int64 v7; // r9
  __int64 v8; // r10
  void **v9; // rbx
  __int64 v10; // rax
  void **v11; // r9
  unsigned __int64 v12; // rdx
  const wchar_t *v13; // rcx
  void **v14; // rax
  __int64 v15; // rbx
  struct _SP_DEVINFO_DATA *v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  __int128 v20; // xmm1
  signed int LastError; // eax
  unsigned int v23; // eax
  _QWORD v24[3]; // [rsp+28h] [rbp-61h] BYREF
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+40h] [rbp-49h] BYREF
  void *v26[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-19h]
  unsigned __int64 v28; // [rsp+78h] [rbp-11h]
  void *v29[4]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v24[1] = -2LL;
  v24[2] = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 0;
  while ( 1 )
  {
    DeviceInfoData.cbSize = 32;
    memset(&DeviceInfoData.ClassGuid, 0, 28);
    if ( !SetupDiEnumDeviceInfo(*a2, v4, &DeviceInfoData) )
      break;
    anonymous_namespace_::GetDeviceRegistryProperty(v26, a2, &DeviceInfoData);
    v5 = std::char_traits<unsigned short>::length(L"&REV_");
    v6 = v5;
    if ( v5 )
    {
      if ( v27 && v5 <= v27 )
      {
        v8 = v27 - v5 + 1;
        v9 = v26;
        if ( v28 >= 8 )
          v9 = (void **)v26[0];
        while ( 1 )
        {
          if ( v8 )
          {
            v10 = v8;
            v11 = v9;
            while ( *(_WORD *)v11 != 38 )
            {
              v11 = (void **)((char *)v11 + 2);
              if ( !--v10 )
                goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v11 = 0LL;
          }
          if ( !v11 )
            break;
          v12 = v6;
          v13 = L"&REV_";
          if ( !v6 )
          {
LABEL_18:
            v14 = v26;
            if ( v28 >= 8 )
              v14 = (void **)v26[0];
            v7 = ((char *)v11 - (char *)v14) >> 1;
            goto LABEL_23;
          }
          while ( *(const wchar_t *)((char *)v13 + (char *)v11 - (char *)L"&REV_") == *v13 )
          {
            ++v13;
            if ( !--v12 )
              goto LABEL_18;
          }
          v8 += -1 - (((char *)v11 - (char *)v9) >> 1);
          v9 = (void **)((char *)v11 + 2);
        }
      }
      v7 = -1LL;
    }
    else
    {
      v7 = 0LL;
    }
LABEL_23:
    std::wstring::substr(v26, v29, 0LL, v7);
    v15 = qword_18046D830;
    std::_Hash<std::_Umap_traits<std::wstring,CLanguageExperiencePackData::PackageSearchStatus,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>,0>>::lower_bound(
      &qword_18046D830,
      v24,
      v29);
    if ( v24[0] != v15 )
    {
      v16 = (struct _SP_DEVINFO_DATA *)a1[1];
      if ( &DeviceInfoData >= v16 || (v17 = *a1, *a1 > (unsigned __int64)&DeviceInfoData) )
      {
        if ( v16 == (struct _SP_DEVINFO_DATA *)a1[2] )
        {
          std::vector<_SP_DEVINFO_DATA>::_Reserve(a1);
          v16 = (struct _SP_DEVINFO_DATA *)a1[1];
        }
        *(_OWORD *)&v16->cbSize = *(_OWORD *)&DeviceInfoData.cbSize;
        v20 = *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4];
      }
      else
      {
        v18 = (unsigned __int64)&DeviceInfoData - v17;
        if ( v16 == (struct _SP_DEVINFO_DATA *)a1[2] )
        {
          std::vector<_SP_DEVINFO_DATA>::_Reserve(a1);
          v17 = *a1;
          v16 = (struct _SP_DEVINFO_DATA *)a1[1];
        }
        v19 = v18 & 0xFFFFFFFFFFFFFFE0uLL;
        *(_OWORD *)&v16->cbSize = *(_OWORD *)(v19 + v17);
        v20 = *(_OWORD *)(v19 + v17 + 16);
      }
      *(_OWORD *)&v16->ClassGuid.Data4[4] = v20;
      a1[1] += 32LL;
    }
    std::wstring::~wstring(v29);
    std::wstring::~wstring(v26);
    if ( ++v4 >= 0x2710 )
      return a1;
  }
  LastError = GetLastError();
  if ( LastError != 259 )
  {
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      LastError = (unsigned __int16)LastError | 0x800F0000;
    }
    else if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    v23 = wil::verify_hresult<long>((unsigned int)LastError);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v23);
    __debugbreak();
  }
  return a1;
}
