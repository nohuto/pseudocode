/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x1800277F8
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002898C (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@U12@@?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@std@@QEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@1@$$QEAU21@@Z @ 0x180023D34 (--$construct@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x1800265E0 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002A140 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DE.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002B4D0 (-lower_bound@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800A9998 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AED04 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B1A9C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800D0264 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(_QWORD *a1, HDEVINFO *a2)
{
  DWORD v4; // r14d
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx
  void **v9; // rsi
  __int64 v10; // rax
  void **v11; // r9
  unsigned __int64 v12; // r11
  const wchar_t *v13; // rax
  wchar_t v14; // cx
  int v15; // eax
  void **v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  void **v22; // r8
  signed int LastError; // eax
  unsigned int v25; // eax
  _QWORD v26[3]; // [rsp+30h] [rbp-91h] BYREF
  void *v27[2]; // [rsp+48h] [rbp-79h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-69h]
  unsigned __int64 v29; // [rsp+60h] [rbp-61h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+68h] [rbp-59h] BYREF
  void *v31[4]; // [rsp+88h] [rbp-39h] BYREF
  struct _SP_DEVINFO_DATA v32; // [rsp+A8h] [rbp-19h]
  void *v33[4]; // [rsp+C8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v26[1] = -2LL;
  v26[2] = a1;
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
          if ( v6 )
          {
            while ( 1 )
            {
              v14 = *(const wchar_t *)((char *)v13 + (char *)v11 - (char *)L"&REV_");
              if ( v14 != *v13 )
                break;
              ++v13;
              if ( !--v12 )
                goto LABEL_18;
            }
            v15 = v14 < *v13 ? -1 : 1;
          }
          else
          {
LABEL_18:
            v15 = 0;
          }
          if ( !v15 )
          {
            v16 = v27;
            if ( v29 >= 8 )
              v16 = (void **)v27[0];
            v7 = ((char *)v11 - (char *)v16) >> 1;
            goto LABEL_26;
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
LABEL_26:
    std::wstring::substr(v27, v33, 0LL, v7);
    v17 = qword_18036F210;
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::lower_bound(
      v18,
      v26,
      v33);
    if ( v26[0] != v17 )
    {
      std::wstring::wstring(v31, v27);
      v32 = DeviceInfoData;
      v20 = a1[1];
      if ( (unsigned __int64)v31 >= v20 || *a1 > (unsigned __int64)v31 )
      {
        if ( v20 == a1[2] )
        {
          std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reserve(a1);
          v20 = a1[1];
        }
        v22 = v31;
      }
      else
      {
        v21 = (unsigned __int64)v31 - *a1;
        if ( v20 == a1[2] )
        {
          std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reserve(a1);
          v20 = a1[1];
        }
        v22 = (void **)(*a1 + (v21 & 0xFFFFFFFFFFFFFFC0uLL));
      }
      std::_Wrap_alloc<std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>>::construct<std::pair<std::wstring,_SP_DEVINFO_DATA>,std::pair<std::wstring,_SP_DEVINFO_DATA>>(
        v19,
        v20,
        (__int64)v22);
      a1[1] += 64LL;
      std::wstring::~wstring(v31);
    }
    std::wstring::~wstring(v33);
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
    v25 = wil::verify_hresult<long>((unsigned int)LastError);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      220LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v25);
    __debugbreak();
  }
  return a1;
}
