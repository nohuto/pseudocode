/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D2AC
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400283A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14000C80C (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14000F7B8 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14000FC50 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14000FE08 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x140010304 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140010398 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400106B4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14003D1C0 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r8d
  LSTATUS v5; // eax
  BYTE *v6; // rax
  const wchar_t *v7; // rbx
  CMachine *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int32 v11; // eax
  LSTATUS v12; // eax
  BYTE *v13; // rax
  const wchar_t *v14; // rbx
  CMachine *v15; // r10
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned __int32 v18; // eax
  BOOL v19; // eax
  LSTATUS v20; // eax
  BYTE *v21; // rax
  const wchar_t *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r9
  unsigned __int32 v25; // eax
  BOOL v26; // eax
  unsigned int v27; // ebx
  CMachine *v28; // rcx
  unsigned __int32 started; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  unsigned int v32; // eax
  bool v33; // r8
  void **phkResult; // [rsp+20h] [rbp-C8h]
  HKEY hKey; // [rsp+58h] [rbp-90h] BYREF
  BOOL v37; // [rsp+60h] [rbp-88h]
  HKEY v38; // [rsp+68h] [rbp-80h] BYREF
  HKEY v39; // [rsp+70h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-70h] BYREF
  DWORD lpcbData; // [rsp+7Ch] [rbp-6Ch] BYREF
  DWORD v42; // [rsp+80h] [rbp-68h] BYREF
  HKEY v43; // [rsp+88h] [rbp-60h] BYREF
  BYTE *v44; // [rsp+90h] [rbp-58h] BYREF
  BYTE *v45; // [rsp+98h] [rbp-50h] BYREF
  BYTE *v46; // [rsp+A0h] [rbp-48h] BYREF
  HKEY v47; // [rsp+A8h] [rbp-40h] BYREF
  int v48; // [rsp+B0h] [rbp-38h]
  BOOL v49; // [rsp+B4h] [rbp-34h]
  BOOL v50; // [rsp+B8h] [rbp-30h]
  BOOL v52; // [rsp+100h] [rbp+18h]
  int v53; // [rsp+108h] [rbp+20h]

  v47 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  hKey = 0LL;
  v37 = 0;
  v52 = 0;
  v53 = 0;
  v3 = CSession::TerminateAtJob(a1[2]);
  if ( v3
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v3);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
  }
  v44 = 0LL;
  cbData = 0;
  v5 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( !cbData || v5 )
    goto LABEL_35;
  v6 = (BYTE *)WLAlloc(cbData);
  v7 = (const wchar_t *)v6;
  v44 = v6;
  if ( v6 )
  {
    v11 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v6, &cbData);
    if ( !v11 )
    {
      if ( _wcsnicmp(L" ", v7, 2uLL) && *(_BYTE *)v7 )
      {
        v53 = 1;
        v48 = 1;
        v43 = 0LL;
        if ( !RegCreateKeyExW(
                *((HKEY *)a1[3] + 28),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                0LL,
                1u,
                0xF003Fu,
                0LL,
                &v43,
                0LL)
          && !WlAccessibilitypCopyConfiguration(v43, hKey, 1) )
        {
          RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
        }
        if ( v43 )
          RegCloseKey(v43);
      }
      else
      {
        v53 = 0;
        v48 = 0;
      }
      goto LABEL_33;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 58LL;
      v10 = v11;
      goto LABEL_18;
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 57LL;
      v10 = 14LL;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v10);
    }
  }
LABEL_33:
  if ( v7 )
    UHHeapFree(&v44);
LABEL_35:
  v45 = 0LL;
  lpcbData = 0;
  v12 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v12 )
  {
LABEL_72:
    v15 = WPP_GLOBAL_Control;
    goto LABEL_57;
  }
  v13 = (BYTE *)WLAlloc(lpcbData);
  v14 = (const wchar_t *)v13;
  v45 = v13;
  if ( v13 )
  {
    v18 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v13, &lpcbData);
    if ( !v18 )
    {
      v19 = _wcsnicmp(L" ", v14, 2uLL) && *(_BYTE *)v14;
      v49 = v19;
      v52 = v19;
      goto LABEL_54;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 60LL;
      v17 = v18;
      goto LABEL_42;
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 59LL;
      v17 = 14LL;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v17);
LABEL_54:
      v15 = WPP_GLOBAL_Control;
    }
  }
  if ( v14 )
  {
    UHHeapFree(&v45);
    v15 = WPP_GLOBAL_Control;
  }
LABEL_57:
  if ( v52 && v53 )
    goto LABEL_129;
  if ( RegOpenKeyExW(
         *((HKEY *)a1[3] + 28),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v39) )
  {
    goto LABEL_99;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 61LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
  }
  v46 = 0LL;
  v42 = 0;
  v20 = RegQueryValueExW(v39, L"Configuration", 0LL, 0LL, 0LL, &v42);
  if ( !v42 || v20 )
  {
LABEL_99:
    v15 = WPP_GLOBAL_Control;
    goto LABEL_86;
  }
  v21 = (BYTE *)WLAlloc(v42);
  v22 = (const wchar_t *)v21;
  v46 = v21;
  if ( v21 )
  {
    v25 = RegQueryValueExW(v39, L"Configuration", 0LL, 0LL, v21, &v42);
    if ( !v25 )
    {
      v26 = _wcsnicmp(L" ", v22, 2uLL) && *(_BYTE *)v22;
      v50 = v26;
      v37 = v26;
      goto LABEL_83;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 63LL;
      v24 = v25;
      goto LABEL_71;
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 62LL;
      v24 = 14LL;
LABEL_71:
      WPP_SF_d(*((_QWORD *)v15 + 2), v23, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v24);
LABEL_83:
      v15 = WPP_GLOBAL_Control;
    }
  }
  if ( v22 )
  {
    UHHeapFree(&v46);
    v15 = WPP_GLOBAL_Control;
  }
LABEL_86:
  if ( v37 )
    goto LABEL_129;
  if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x40000) != 0 && *((_BYTE *)v15 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v15 + 2), 64LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
  v27 = WlAccessibilitypCreateSATKey(0, *((_DWORD *)a1[2] + 22), 0xF003Fu, &v38);
  if ( v27 == 2 )
  {
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        65LL,
        &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids,
        *((unsigned int *)a1[2] + 22));
      v28 = WPP_GLOBAL_Control;
    }
    v27 = 0;
    if ( !v52 && !v53 )
    {
      WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v38);
LABEL_166:
      v28 = WPP_GLOBAL_Control;
      goto LABEL_167;
    }
  }
  else
  {
    v28 = WPP_GLOBAL_Control;
  }
  if ( v27 )
  {
    if ( v28 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v28 + 7) & 0x40000) != 0 && *((_BYTE *)v28 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v28 + 2), 66LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v27);
      v28 = WPP_GLOBAL_Control;
    }
    if ( !v52 && !v53 )
      goto LABEL_167;
  }
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &v47);
  v27 = started;
  if ( started )
  {
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = 67LL;
LABEL_113:
      v31 = started;
LABEL_114:
      WPP_SF_d(*((_QWORD *)v28 + 2), v30, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v31);
      goto LABEL_166;
    }
    goto LABEL_167;
  }
  v32 = WlAccessibilitypCompareConfiguration(v47, v38);
  if ( v32 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids,
        v32,
        *((_DWORD *)a1[2] + 22));
      v15 = WPP_GLOBAL_Control;
    }
LABEL_129:
    if ( !v38 )
    {
      v27 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v38);
      if ( v27 )
        goto LABEL_166;
      v15 = WPP_GLOBAL_Control;
    }
    if ( v52 )
    {
      if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x40000) != 0 && *((_BYTE *)v15 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v15 + 2), 71LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
      v27 = WlAccessibilitypCopyConfiguration(v38, hKey, 0);
      RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
      if ( v27 )
      {
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_167;
        }
        v30 = 72LL;
        goto LABEL_142;
      }
      if ( !v39 )
      {
        started = RegCreateKeyExW(
                    *((HKEY *)a1[3] + 28),
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                    0,
                    0LL,
                    1u,
                    0xF003Fu,
                    0LL,
                    &v39,
                    0LL);
        v27 = started;
        if ( started )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = 73LL;
            goto LABEL_113;
          }
          goto LABEL_167;
        }
      }
      v27 = WlAccessibilitypCopyConfigurationSettings(v39, hKey, v33);
      RegDeleteTreeW(hKey, L"ATConfig");
      if ( v27 )
      {
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_167;
        }
        v30 = 74LL;
LABEL_142:
        v31 = v27;
        goto LABEL_114;
      }
    }
    else if ( v37 )
    {
      started = WlAccessibilitypCopyConfiguration(v38, v39, 0);
      v27 = started;
      if ( started )
      {
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v30 = 75LL;
          goto LABEL_113;
        }
        goto LABEL_167;
      }
    }
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, L"atbroker.exe", v4, a2, phkResult);
    v27 = started;
    if ( !started )
    {
      v27 = 0;
      goto LABEL_166;
    }
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v30 = 76LL;
      goto LABEL_113;
    }
    goto LABEL_167;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      68LL,
      &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids,
      *((unsigned int *)a1[2] + 22));
  }
  started = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v27 = started;
  if ( !started )
    goto LABEL_166;
  v28 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v30 = 69LL;
    goto LABEL_113;
  }
LABEL_167:
  if ( v38 )
  {
    RegCloseKey(v38);
    v28 = WPP_GLOBAL_Control;
  }
  if ( v47 )
  {
    RegCloseKey(v47);
    v28 = WPP_GLOBAL_Control;
  }
  if ( v39 )
  {
    RegCloseKey(v39);
    v28 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v28 = WPP_GLOBAL_Control;
  }
  if ( v28 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v28 + 7) & 0x40000) != 0 && *((_BYTE *)v28 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v28 + 2), 77LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v27);
  return v27;
}
