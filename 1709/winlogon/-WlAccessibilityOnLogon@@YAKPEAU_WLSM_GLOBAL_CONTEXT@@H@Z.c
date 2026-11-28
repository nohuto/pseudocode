/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DA30
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400227A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14000CDE4 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x14000E6A0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140010320 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14002EAD4 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14004EBD0 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14004EE78 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14004F030 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14004F850 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  BYTE *v3; // rbx
  BOOL v4; // r12d
  BOOL v5; // r15d
  int v6; // r13d
  unsigned int v7; // eax
  unsigned int v8; // r8d
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD v11; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int32 v13; // eax
  CSession *v14; // r10
  __int64 v15; // rdx
  __int64 v16; // r9
  HANDLE v17; // rax
  CSession *v18; // rax
  unsigned int v19; // eax
  LSTATUS v20; // edi
  HANDLE v21; // rax
  unsigned int v22; // ebx
  CSession *v23; // rcx
  BYTE *v24; // rax
  const wchar_t *v25; // rbx
  CSession *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned __int32 v29; // eax
  LSTATUS v30; // eax
  BYTE *v31; // rax
  const wchar_t *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r9
  unsigned __int32 v35; // eax
  unsigned __int32 started; // eax
  __int64 v37; // rdx
  __int64 v38; // r9
  unsigned int v39; // eax
  HKEY v40; // rcx
  bool v41; // r8
  HKEY v42; // rcx
  void **phkResult; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v46; // [rsp+60h] [rbp-98h] BYREF
  HKEY v47; // [rsp+68h] [rbp-90h] BYREF
  DWORD v48; // [rsp+70h] [rbp-88h] BYREF
  HKEY v49; // [rsp+78h] [rbp-80h] BYREF
  BYTE *v50; // [rsp+80h] [rbp-78h] BYREF
  BYTE *v51; // [rsp+88h] [rbp-70h]
  BYTE *v52; // [rsp+90h] [rbp-68h] BYREF
  HKEY v53; // [rsp+98h] [rbp-60h] BYREF
  int v54; // [rsp+A0h] [rbp-58h]
  BOOL v55; // [rsp+A4h] [rbp-54h]
  BOOL v56; // [rsp+A8h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+B0h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+110h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+118h] [rbp+20h] BYREF

  v3 = 0LL;
  v53 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  hKey = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CSession::TerminateAtJob(a1[2]);
  if ( v7
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v7);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    v14 = WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids);
  }
  v50 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v9 )
  {
    v24 = (BYTE *)WLAlloc(cbData);
    v25 = (const wchar_t *)v24;
    v50 = v24;
    if ( v24 )
    {
      v29 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v24, &cbData);
      if ( !v29 )
      {
        if ( _wcsnicmp(L" ", v25, 2uLL) && *(_BYTE *)v25 )
        {
          v6 = 1;
          v54 = 1;
          v49 = 0LL;
          if ( !RegCreateKeyExW(
                  *((HKEY *)a1[3] + 28),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v49,
                  0LL)
            && !WlAccessibilitypCopyConfiguration(v49, hKey, 1) )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v49 )
            RegCloseKey(v49);
        }
        else
        {
          v6 = 0;
          v54 = 0;
        }
        goto LABEL_70;
      }
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_70:
        if ( v25 )
          UHHeapFree(&v50);
        v3 = 0LL;
        goto LABEL_6;
      }
      v27 = 58LL;
      v28 = v29;
    }
    else
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_70;
      }
      v27 = 57LL;
      v28 = 14LL;
    }
    WPP_SF_D(*((_QWORD *)v26 + 2), v27, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v28);
    goto LABEL_70;
  }
LABEL_6:
  v51 = 0LL;
  lpcbData = 0;
  v10 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v10 )
    goto LABEL_27;
  v11 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v11);
  v51 = v3;
  if ( v3 )
  {
    v13 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v3, &lpcbData);
    if ( !v13 )
    {
      v5 = _wcsnicmp(L" ", (const wchar_t *)v3, 2uLL) && *v3;
      v55 = v5;
      goto LABEL_13;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 60LL;
      v16 = v13;
      goto LABEL_18;
    }
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 59LL;
      v16 = 14LL;
LABEL_18:
      WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v16);
LABEL_13:
      v14 = WPP_GLOBAL_Control;
    }
  }
  if ( v3 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v3);
    v3 = 0LL;
    v51 = 0LL;
LABEL_27:
    v14 = WPP_GLOBAL_Control;
  }
LABEL_28:
  if ( v5 && v6 )
    goto LABEL_136;
  if ( RegOpenKeyExW(
         *((HKEY *)a1[3] + 28),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v47) )
  {
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids);
  }
  v52 = v3;
  v48 = (unsigned int)v3;
  v30 = RegQueryValueExW(v47, L"Configuration", 0LL, 0LL, v3, &v48);
  if ( !v48 || v30 )
  {
LABEL_30:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_31;
  }
  v31 = (BYTE *)WLAlloc(v48);
  v32 = (const wchar_t *)v31;
  v52 = v31;
  if ( v31 )
  {
    v35 = RegQueryValueExW(v47, L"Configuration", 0LL, 0LL, v31, &v48);
    if ( !v35 )
    {
      v4 = _wcsnicmp(L" ", v32, 2uLL) && *(_BYTE *)v32;
      v56 = v4;
      goto LABEL_98;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_99;
    }
    v33 = 63LL;
    v34 = v35;
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_99;
    }
    v33 = 62LL;
    v34 = 14LL;
  }
  WPP_SF_D(*((_QWORD *)v14 + 2), v33, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v34);
LABEL_98:
  v14 = WPP_GLOBAL_Control;
LABEL_99:
  if ( v32 )
  {
    UHHeapFree(&v52);
    v14 = WPP_GLOBAL_Control;
  }
  v3 = 0LL;
LABEL_31:
  if ( v4 )
    goto LABEL_136;
  if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v14 + 2), 64LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids);
  v18 = a1[2];
  lpSubKey = (LPCWSTR)v3;
  v19 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v18 + 22), (unsigned __int16 **)&lpSubKey);
  v20 = v19;
  if ( v19 )
  {
    v22 = v19;
  }
  else
  {
    v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v46);
    v21 = GetProcessHeap();
    HeapFree(v21, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
    v22 = v20;
  }
  if ( v20 == 2 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65LL,
        &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids,
        *((unsigned int *)a1[2] + 22));
      v23 = WPP_GLOBAL_Control;
    }
    v22 = 0;
    if ( !v5 && !v6 )
    {
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v46);
LABEL_42:
      v23 = WPP_GLOBAL_Control;
      goto LABEL_173;
    }
  }
  else
  {
    v23 = WPP_GLOBAL_Control;
  }
  if ( v22 )
  {
    if ( v23 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x40000) != 0 && *((_BYTE *)v23 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v23 + 2), 66LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v22);
      v23 = WPP_GLOBAL_Control;
    }
    if ( !v5 && !v6 )
      goto LABEL_173;
  }
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &v53);
  v22 = started;
  if ( started )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v37 = 67LL;
LABEL_120:
      v38 = started;
LABEL_121:
      WPP_SF_D(*((_QWORD *)v23 + 2), v37, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v38);
      goto LABEL_42;
    }
    goto LABEL_173;
  }
  v39 = WlAccessibilitypCompareConfiguration(v53, v46);
  if ( v39 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids,
        v39,
        *((_DWORD *)a1[2] + 22));
      v14 = WPP_GLOBAL_Control;
    }
LABEL_136:
    v40 = v46;
    if ( !v46 )
    {
      v22 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v46);
      if ( v22 )
        goto LABEL_42;
      v40 = v46;
      v14 = WPP_GLOBAL_Control;
    }
    if ( v5 )
    {
      if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v14 + 2), 71LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids);
        v40 = v46;
      }
      v22 = WlAccessibilitypCopyConfiguration(v40, hKey, 0);
      RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
      if ( v22 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v37 = 72LL;
          v38 = v22;
          goto LABEL_121;
        }
        goto LABEL_173;
      }
      v42 = v47;
      if ( !v47 )
      {
        started = RegCreateKeyExW(
                    *((HKEY *)a1[3] + 28),
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                    0,
                    0LL,
                    1u,
                    0xF003Fu,
                    0LL,
                    &v47,
                    0LL);
        v22 = started;
        if ( started )
        {
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v37 = 73LL;
            goto LABEL_120;
          }
          goto LABEL_173;
        }
        v42 = v47;
      }
      v22 = WlAccessibilitypCopyConfigurationSettings(v42, hKey, v41);
      RegDeleteTreeW(hKey, L"ATConfig");
      if ( v22 )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v37 = 74LL;
          v38 = v22;
          goto LABEL_121;
        }
        goto LABEL_173;
      }
    }
    else if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v40, v47, 0);
      v22 = started;
      if ( started )
      {
        v23 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v37 = 75LL;
          goto LABEL_120;
        }
        goto LABEL_173;
      }
    }
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, L"atbroker.exe", v8, a2, phkResult);
    v22 = started;
    if ( !started )
    {
      v22 = 0;
      goto LABEL_42;
    }
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v37 = 76LL;
      goto LABEL_120;
    }
    goto LABEL_173;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v39 + 68,
      &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids,
      *((unsigned int *)a1[2] + 22));
  }
  started = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v22 = started;
  if ( !started )
    goto LABEL_42;
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v37 = 69LL;
    goto LABEL_120;
  }
LABEL_173:
  if ( v46 )
  {
    RegCloseKey(v46);
    v23 = WPP_GLOBAL_Control;
  }
  if ( v53 )
  {
    RegCloseKey(v53);
    v23 = WPP_GLOBAL_Control;
  }
  if ( v47 )
  {
    RegCloseKey(v47);
    v23 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v23 = WPP_GLOBAL_Control;
  }
  if ( v23 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x40000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v23 + 2), 77LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v22);
  return v22;
}
