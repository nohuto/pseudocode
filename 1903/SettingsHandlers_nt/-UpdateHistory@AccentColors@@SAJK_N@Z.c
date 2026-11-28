/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x1802254E4
 * Callers:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18015AF40 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180224DD8 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180025270 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039BC8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DB650 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x180225A48 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 */

__int64 __fastcall AccentColors::UpdateHistory(unsigned int a1, bool a2)
{
  unsigned int v4; // r9d
  int v5; // r12d
  int v6; // r14d
  bool v7; // di
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  signed int v10; // ebx
  __int64 v11; // rdx
  HKEY *v12; // rax
  LSTATUS v13; // eax
  bool v14; // sf
  HKEY *v15; // rax
  LSTATUS v16; // eax
  int v17; // ebx
  int v18; // esi
  LSTATUS v19; // eax
  bool v20; // sf
  int v21; // edi
  _DWORD *v22; // r14
  LSTATUS v23; // eax
  int v24; // edi
  int v25; // r14d
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // ebx
  __int64 v30; // r14
  __int64 v31; // rsi
  int v32; // ecx
  __int64 v33; // rdx
  int v34; // r8d
  int v35; // r8d
  LSTATUS v36; // eax
  DWORD dwOptions[2]; // [rsp+28h] [rbp-E0h]
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  BYTE v41[8]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v42; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v44[8]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v45[6]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Control Panel\\Desktop",
              (const WCHAR *)L"AutoColorization",
              v4,
              (int *)&cbData) >= 0
    && cbData )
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
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
          0,
          0LL,
          0,
          0x2001Fu,
          0LL,
          phkResult,
          0LL);
  v10 = Key;
  if ( Key > 0 )
    v10 = (unsigned __int16)Key | 0x80070000;
  if ( v10 < 0 )
  {
    v11 = 378LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_64;
  }
  v12 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v42);
  v13 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          v12);
  v14 = v13 < 0;
  if ( v13 > 0 )
    v14 = 1;
  if ( v14 )
  {
    v7 = !a2 && AccentColors::_IsKnownColor(a1, 0);
    v15 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v42);
    v16 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            v15,
            0LL);
    v10 = v16;
    if ( v16 > 0 )
      v10 = (unsigned __int16)v16 | 0x80070000;
    if ( v10 < 0 )
    {
      v11 = 384LL;
      goto LABEL_20;
    }
  }
  if ( !AccentColors::_IsKnownColor(a1, a2) || v7 )
  {
    v17 = 0;
    v18 = 0;
    *(_DWORD *)Data = 0;
    if ( !v7 && a1 != 195948557 )
    {
      v45[0] = a1;
      v18 = 1;
    }
    cbData = 4;
    v19 = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, Data, &cbData);
    v20 = v19 < 0;
    if ( v19 > 0 )
      v20 = 1;
    if ( v20 )
    {
      *(_DWORD *)Data = v6;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, Data, 4u);
    }
    v21 = 0;
    v22 = &v45[v18];
    do
    {
      if ( v21 >= 5 )
        break;
      if ( *(_DWORD *)Data != 1 || v21 )
      {
        dwOptions[0] = v21;
        v17 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
        if ( v17 >= 0 )
        {
          cbData = 4;
          v23 = RegQueryValueExW(v42, ValueName, 0LL, 0LL, v41, &cbData);
          v17 = v23;
          if ( v23 > 0 )
            v17 = (unsigned __int16)v23 | 0x80070000;
          if ( v17 >= 0 && ((a1 ^ *(_DWORD *)v41) & 0xFFFFFF) != 0 )
          {
            ++v18;
            *v22++ = *(_DWORD *)v41;
          }
        }
      }
      ++v21;
    }
    while ( v17 >= 0 );
    v24 = 0;
    v25 = 0;
    v26 = 0LL;
    do
    {
      if ( v26 >= v18 )
        break;
      dwOptions[0] = v24;
      v27 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v27 >= 0 )
      {
        v28 = 0LL;
        if ( v26 <= 0 )
        {
LABEL_47:
          v27 = RegSetValueExW(v42, ValueName, 0, 4u, (const BYTE *)&v45[v25], 4u);
          if ( v27 > 0 )
            v27 = (unsigned __int16)v27 | 0x80070000;
          ++v24;
        }
        else
        {
          while ( (v45[v28] & 0xFFFFFF) != (v45[v26] & 0xFFFFFF) )
          {
            if ( ++v28 >= v26 )
              goto LABEL_47;
          }
        }
      }
      ++v25;
      ++v26;
    }
    while ( v27 >= 0 );
    v29 = 0;
    v30 = v24;
    v31 = 0LL;
    do
    {
      if ( v24 >= 5 || v29 >= 5 )
        break;
      dwOptions[0] = v24;
      v32 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v32 >= 0 )
      {
        while ( (unsigned int)v29 < 4 )
        {
          v33 = 0LL;
          v34 = dword_1803080D0[v31];
          *(_DWORD *)v41 = v34;
          if ( v30 <= 0 )
          {
LABEL_60:
            v36 = RegSetValueExW(v42, ValueName, 0, 4u, v41, 4u);
            v32 = v36;
            if ( v36 > 0 )
              v32 = (unsigned __int16)v36 | 0x80070000;
            break;
          }
          v35 = v34 & 0xFFFFFF;
          while ( v35 != (v45[v33] & 0xFFFFFF) )
          {
            if ( ++v33 >= v30 )
              goto LABEL_60;
          }
          ++v29;
          ++v31;
          if ( v29 >= 5 )
            break;
        }
      }
      ++v24;
      ++v29;
      ++v31;
    }
    while ( v32 >= 0 );
  }
  *(_DWORD *)v44 = v5;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v44, 4u);
  v10 = 0;
LABEL_64:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v42);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return (unsigned int)v10;
}
