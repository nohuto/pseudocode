/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180026300
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800274BC (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@U12@@?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@std@@QEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@$$QEAU21@@Z @ 0x180022B30 (--$construct@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x1800250C0 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028C70 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DE.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180029FE0 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008FC48 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180095060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180097F1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B7180 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
  __int64 v16; // rcx
  void **v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rbx
  void **v21; // r8
  signed int LastError; // eax
  unsigned int v24; // eax
  _QWORD v25[3]; // [rsp+28h] [rbp-A1h] BYREF
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+40h] [rbp-89h] BYREF
  void *v27[2]; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-59h]
  unsigned __int64 v29; // [rsp+78h] [rbp-51h]
  void *v30[4]; // [rsp+80h] [rbp-49h] BYREF
  struct _SP_DEVINFO_DATA v31; // [rsp+A0h] [rbp-29h]
  void *v32[4]; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v25[1] = -2LL;
  v25[2] = a1;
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
    anonymous_namespace_::GetDeviceRegistryProperty(v27, a2, &DeviceInfoData);
    v5 = std::char_traits<unsigned short>::length(L"&REV_");
    v6 = v5;
    if ( v5 )
    {
      if ( v28 && v5 <= v28 )
      {
        v8 = v28 - v5 + 1;
        v9 = v27;
        if ( v29 >= 8 )
          v9 = (void **)v27[0];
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
            v14 = v27;
            if ( v29 >= 8 )
              v14 = (void **)v27[0];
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
    std::wstring::substr(v27, v32, 0LL, v7);
    v15 = qword_1803EA960;
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::lower_bound(
      v16,
      v25,
      v32);
    if ( v25[0] != v15 )
    {
      std::wstring::wstring(v30, v27);
      v31 = DeviceInfoData;
      v18 = a1[1];
      if ( (unsigned __int64)v30 >= v18 || (v19 = *a1, v17 = v30, *a1 > (unsigned __int64)v30) )
      {
        if ( v18 == a1[2] )
        {
          std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reserve(a1);
          v18 = a1[1];
        }
        v21 = v30;
      }
      else
      {
        v20 = (unsigned __int64)v30 - v19;
        if ( v18 == a1[2] )
        {
          std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reserve(a1);
          v19 = *a1;
          v18 = a1[1];
        }
        v21 = (void **)(v19 + (v20 & 0xFFFFFFFFFFFFFFC0uLL));
      }
      std::_Wrap_alloc<std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>::construct<std::pair<std::wstring,_SP_DEVINFO_DATA>,std::pair<std::wstring,_SP_DEVINFO_DATA>>(
        (__int64)v17,
        v18,
        (__int64)v21);
      a1[1] += 64LL;
      std::wstring::~wstring(v30);
    }
    std::wstring::~wstring(v32);
    std::wstring::~wstring(v27);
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
    v24 = wil::verify_hresult<long>((unsigned int)LastError);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      218LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v24);
    __debugbreak();
  }
  return a1;
}
