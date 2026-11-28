/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180206F9C
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180206C40 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?ConfirmUninstall@@YAIPEBG@Z @ 0x1802066C0 (-ConfirmUninstall@@YAIPEBG@Z.c)
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x1802067D8 (-GetVersionFromString@@YAJPEBGPEAK1@Z.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x18020690C (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?ShellComponentSetup@@YAXPEBG0@Z @ 0x180207A64 (-ShellComponentSetup@@YAXPEBG0@Z.c)
 *     McTemplateU0zttt @ 0x180207AC0 (McTemplateU0zttt.c)
 *     ShellExecuteRegApp @ 0x1804BA42C (ShellExecuteRegApp.c)
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        char a7)
{
  unsigned int v8; // r15d
  char v10; // r13
  int v11; // ebx
  WCHAR *v12; // r12
  unsigned int v13; // ebx
  unsigned int v14; // r14d
  unsigned int v15; // esi
  const WCHAR *v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned int v21; // [rsp+50h] [rbp-B0h]
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v23; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  unsigned int v25; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h]
  HKEY phkResult; // [rsp+78h] [rbp-88h] BYREF
  HKEY hkey; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+8Ch] [rbp-74h] BYREF
  BYTE v32[4]; // [rsp+90h] [rbp-70h] BYREF
  BYTE v33[4]; // [rsp+94h] [rbp-6Ch] BYREF
  BYTE Data[8]; // [rsp+98h] [rbp-68h] BYREF
  BYTE v35[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v36[12]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v37[24]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v38[24]; // [rsp+100h] [rbp+0h] BYREF
  BYTE v39[2]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v40[264]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 pvData[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  psz2 = a4;
  v8 = 0;
  hKey = a2;
  v21 = 0;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
    return v21;
  v10 = !a6;
  cbData = 4;
  phkResult = 0LL;
  if ( a7 && (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Enabled", 0, (int *)&v22) >= 0 )
    v10 = v22 != 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0zttt(
      (unsigned __int8)a7,
      (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Start,
      (_DWORD)a3,
      a6,
      a7,
      v10);
  cbData = 520;
  if ( !SHQueryValueExW(hkey, L"StubPath", 0LL, &pdwType, pvData, &cbData) && pdwType - 1 <= 1 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, &pdwType, Data, &cbData)
      && (pdwType == 4 || pdwType == 3 && cbData == 4) )
    {
      v11 = *(_DWORD *)Data;
    }
    else
    {
      v11 = 1;
      *(_DWORD *)Data = 1;
    }
    memset_0(v40, 0, 0x208uLL);
    if ( v11 )
      SHRegGetStringEx(hkey, 0LL, L"ShellComponent", 2u, v40, 0x104u);
    v12 = String;
    if ( (int)SHLoadRegUIStringW(hkey, L"LocalizedName", String, 260LL) < 0 )
    {
      cbData = 520;
      if ( SHQueryValueExW(hkey, &pszStart, 0LL, &pdwType, String, &cbData) || pdwType != 1 )
      {
        v12 = v40;
        if ( !v40[0] )
          v12 = pvData;
      }
    }
    if ( *(_DWORD *)Data )
    {
      v22 = 0;
      v13 = 0;
      v23 = 0;
      cbData = 4;
      v14 = 0;
      if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, &pdwType, v33, &cbData)
        || pdwType != 4 && (pdwType != 3 || cbData != 4) )
      {
        *(_DWORD *)v33 = 0;
      }
      cbData = 48;
      if ( RegQueryValueExW(hkey, L"Version", 0LL, &pdwType, (LPBYTE)v37, &cbData)
        || pdwType != 1
        || (int)GetVersionFromString(v37, &v26, &v25) < 0 )
      {
        *(_DWORD *)v32 = 0;
        v15 = 0;
      }
      else
      {
        v8 = v25;
        v15 = v26;
        *(_DWORD *)v32 = 1;
      }
      cbData = 20;
      if ( RegQueryValueExW(hkey, L"Locale", 0LL, &pdwType, v35, &cbData) || pdwType != 1 )
        *(_WORD *)v35 = 0;
      if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
      {
        phkResult = 0LL;
      }
      else
      {
        cbData = 48;
        if ( !RegQueryValueExW(phkResult, L"Version", 0LL, &pdwType, (LPBYTE)v38, &cbData)
          && pdwType == 1
          && (int)GetVersionFromString(v38, &v23, &v22) >= 0 )
        {
          v13 = v23;
          v14 = v22;
        }
        if ( *(_WORD *)v35 )
        {
          cbData = 20;
          if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, &pdwType, (LPBYTE)v36, &cbData)
            && pdwType == 1
            && !lstrcmpW((LPCWSTR)v35, v36) )
          {
            *(_WORD *)v35 = 0;
          }
        }
        if ( *(_DWORD *)v33 )
        {
          cbData = 258;
          if ( RegQueryValueExW(phkResult, L"Username", 0LL, &pdwType, v39, &cbData) || pdwType != 1 )
            *(_WORD *)v39 = 0;
        }
      }
      if ( !phkResult || *(_DWORD *)v32 && (v15 > v13 || v15 == v13 && v8 > v14) || *(_WORD *)v35 )
      {
        v16 = psz2;
      }
      else
      {
        if ( !*(_DWORD *)v33 )
          goto LABEL_106;
        v16 = psz2;
        if ( !StrCmpIW((PCWSTR)v39, psz2) )
          goto LABEL_106;
      }
      if ( a5 != -1 && (a5 || *a3 != 60) )
      {
        if ( a5 != 1 )
          goto LABEL_68;
        if ( *a3 == 60 )
          goto LABEL_71;
        if ( *a3 == 62 )
        {
LABEL_68:
          if ( a5 != 2 || *a3 != 62 )
          {
            if ( !a5 )
            {
LABEL_72:
              v21 = 1;
              goto LABEL_106;
            }
            if ( a5 != 1 )
              goto LABEL_106;
LABEL_71:
            if ( *a3 != 62 )
              goto LABEL_106;
            goto LABEL_72;
          }
        }
      }
      IndicateProgress(v12, 1);
      if ( v10 )
      {
        if ( v40[0] )
          ShellComponentSetup(v40, pvData);
        else
          ShellExecuteRegApp(pvData, 10LL);
      }
      if ( !phkResult )
      {
        RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
        if ( !phkResult )
          goto LABEL_108;
      }
      if ( *(_DWORD *)v32 )
      {
        v17 = lstrlenW(v37);
        RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v37, 2 * v17 + 2);
      }
      if ( *(_WORD *)v35 )
      {
        v18 = lstrlenW((LPCWSTR)v35);
        RegSetValueExW(phkResult, L"Locale", 0, 1u, v35, 2 * v18 + 2);
      }
      if ( *(_DWORD *)v33 )
      {
        v19 = lstrlenW(v16);
        RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v16, 2 * v19 + 2);
      }
LABEL_106:
      if ( phkResult )
        RegCloseKey(phkResult);
LABEL_108:
      RegCloseKey(hkey);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
        McTemplateU0zttt(
          (unsigned __int8)a7,
          (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Stop,
          (_DWORD)a3,
          a6,
          a7,
          v10);
      return v21;
    }
    if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
      goto LABEL_106;
    *(_DWORD *)v32 = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, &pdwType, v32, &cbData)
      && (pdwType == 4 || pdwType == 3 && cbData == 4)
      && *(_DWORD *)v32 == 1 )
    {
      goto LABEL_106;
    }
    if ( a5 != -1 && (a5 || *a3 != 62) )
    {
      if ( a5 != 1 )
        goto LABEL_98;
      if ( *a3 == 60 )
        goto LABEL_102;
      if ( *a3 == 62 )
      {
LABEL_98:
        if ( a5 != 2 || *a3 != 60 )
        {
          if ( a5 && (a5 != 1 || *a3 != 60) )
            goto LABEL_106;
LABEL_102:
          v21 = 1;
          goto LABEL_106;
        }
      }
    }
    if ( *(_DWORD *)v32 == 2 || (unsigned int)ConfirmUninstall(v12) == 6 )
    {
      IndicateProgress(v12, 0);
      ShellExecuteRegApp(pvData, 10LL);
      RegCloseKey(phkResult);
      phkResult = 0LL;
      RegDeleteKeyExW(a2, a3, 0, 0);
    }
    goto LABEL_106;
  }
  RegCloseKey(hkey);
  return 0LL;
}
