/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18025E330
 * Callers:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x1801852F8 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x18025DC08 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800BCAF0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180108B7C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18025E8A8 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 */

__int64 __fastcall AccentColors::UpdateHistory(unsigned int a1, bool a2)
{
  unsigned int v4; // r9d
  int v5; // r12d
  DWORD v6; // r14d
  bool v7; // di
  LSTATUS v8; // eax
  signed int v9; // ebx
  __int64 v10; // rdx
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS v13; // eax
  int v14; // ebx
  int v15; // esi
  LSTATUS Value; // eax
  bool v17; // sf
  int v18; // edi
  _DWORD *v19; // r14
  LSTATUS v20; // eax
  int v21; // edi
  int v22; // r14d
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // ebx
  __int64 v27; // r14
  __int64 v28; // rsi
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // r8d
  int v32; // r8d
  LSTATUS v33; // eax
  DWORD dwOptions[2]; // [rsp+28h] [rbp-E0h]
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v40[8]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v41[6]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&hKey);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&phkResult);
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Control Panel\\Desktop",
              (const WCHAR *)L"AutoColorization",
              v4,
              (int *)cbData) >= 0
    && cbData[0] )
  {
    v5 = 1;
    v6 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 0;
  }
  v7 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v8 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 < 0 )
  {
    v10 = 378LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_64;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v11 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          &phkResult);
  v12 = v11 < 0;
  if ( v11 > 0 )
    v12 = 1;
  if ( v12 )
  {
    v7 = !a2 && AccentColors::_IsKnownColor(a1, 0);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v13 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &phkResult,
            0LL);
    v9 = v13;
    if ( v13 > 0 )
      v9 = (unsigned __int16)v13 | 0x80070000;
    if ( v9 < 0 )
    {
      v10 = 384LL;
      goto LABEL_20;
    }
  }
  if ( !AccentColors::_IsKnownColor(a1, a2) || v7 )
  {
    v14 = 0;
    v15 = 0;
    cbData[1] = 0;
    if ( !v7 && a1 != 195948557 )
    {
      v41[0] = a1;
      v15 = 1;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, (LPBYTE)&cbData[1], cbData);
    v17 = Value < 0;
    if ( Value > 0 )
      v17 = 1;
    if ( v17 )
    {
      cbData[1] = v6;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, (const BYTE *)&cbData[1], 4u);
    }
    v18 = 0;
    v19 = &v41[v15];
    do
    {
      if ( v18 >= 5 )
        break;
      if ( cbData[1] != 1 || v18 )
      {
        dwOptions[0] = v18;
        v14 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
        if ( v14 >= 0 )
        {
          cbData[0] = 4;
          v20 = RegQueryValueExW(phkResult, ValueName, 0LL, 0LL, Data, cbData);
          v14 = v20;
          if ( v20 > 0 )
            v14 = (unsigned __int16)v20 | 0x80070000;
          if ( v14 >= 0 && ((a1 ^ *(_DWORD *)Data) & 0xFFFFFF) != 0 )
          {
            ++v15;
            *v19++ = *(_DWORD *)Data;
          }
        }
      }
      ++v18;
    }
    while ( v14 >= 0 );
    v21 = 0;
    v22 = 0;
    v23 = 0LL;
    do
    {
      if ( v23 >= v15 )
        break;
      dwOptions[0] = v21;
      v24 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v24 >= 0 )
      {
        v25 = 0LL;
        if ( v23 <= 0 )
        {
LABEL_47:
          v24 = RegSetValueExW(phkResult, ValueName, 0, 4u, (const BYTE *)&v41[v22], 4u);
          if ( v24 > 0 )
            v24 = (unsigned __int16)v24 | 0x80070000;
          ++v21;
        }
        else
        {
          while ( (v41[v25] & 0xFFFFFF) != (v41[v23] & 0xFFFFFF) )
          {
            if ( ++v25 >= v23 )
              goto LABEL_47;
          }
        }
      }
      ++v22;
      ++v23;
    }
    while ( v24 >= 0 );
    v26 = 0;
    v27 = v21;
    v28 = 0LL;
    do
    {
      if ( v21 >= 5 || v26 >= 5 )
        break;
      dwOptions[0] = v21;
      v29 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v29 >= 0 )
      {
        while ( (unsigned int)v26 < 4 )
        {
          v30 = 0LL;
          v31 = dword_18037BEA0[v28];
          *(_DWORD *)Data = v31;
          if ( v27 <= 0 )
          {
LABEL_60:
            v33 = RegSetValueExW(phkResult, ValueName, 0, 4u, Data, 4u);
            v29 = v33;
            if ( v33 > 0 )
              v29 = (unsigned __int16)v33 | 0x80070000;
            break;
          }
          v32 = v31 & 0xFFFFFF;
          while ( v32 != (v41[v30] & 0xFFFFFF) )
          {
            if ( ++v30 >= v27 )
              goto LABEL_60;
          }
          ++v26;
          ++v28;
          if ( v26 >= 5 )
            break;
        }
      }
      ++v21;
      ++v26;
      ++v28;
    }
    while ( v29 >= 0 );
  }
  *(_DWORD *)v40 = v5;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v40, 4u);
  v9 = 0;
LABEL_64:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return (unsigned int)v9;
}
