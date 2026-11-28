/*
 * XREFs of sub_14000B460 @ 0x14000B460
 * Callers:
 *     sub_14000A1D0 @ 0x14000A1D0 (sub_14000A1D0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14000AC00 @ 0x14000AC00 (sub_14000AC00.c)
 *     sub_14000AE74 @ 0x14000AE74 (sub_14000AE74.c)
 *     sub_14000AF50 @ 0x14000AF50 (sub_14000AF50.c)
 *     sub_14000CA80 @ 0x14000CA80 (sub_14000CA80.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140054AEC @ 0x140054AEC (sub_140054AEC.c)
 *     sub_140054D9C @ 0x140054D9C (sub_140054D9C.c)
 *     sub_140054F5C @ 0x140054F5C (sub_140054F5C.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_14000B460(__int64 a1, unsigned int a2)
{
  BYTE *v3; // rbx
  BOOL v4; // r12d
  BOOL v5; // r15d
  int v6; // r13d
  unsigned int v7; // eax
  __int64 v8; // r8
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD v11; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int32 v13; // eax
  _QWORD *v14; // r10
  __int64 v15; // rdx
  __int64 v16; // r9
  HANDLE v17; // rax
  __int64 v18; // rax
  LSTATUS v19; // eax
  LSTATUS v20; // edi
  HANDLE v21; // rax
  unsigned int v22; // ebx
  _QWORD *v23; // rcx
  wchar_t *v24; // rax
  const wchar_t *v25; // rbx
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned __int32 v29; // eax
  LSTATUS v30; // eax
  wchar_t *v31; // rax
  const wchar_t *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r9
  unsigned __int32 v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r9
  unsigned int v39; // eax
  HKEY v40; // rcx
  HKEY v41; // rcx
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v44; // [rsp+60h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-90h] BYREF
  DWORD v46; // [rsp+70h] [rbp-88h] BYREF
  HKEY v47; // [rsp+78h] [rbp-80h] BYREF
  wchar_t *v48; // [rsp+80h] [rbp-78h] BYREF
  BYTE *v49; // [rsp+88h] [rbp-70h]
  BYTE *v50; // [rsp+90h] [rbp-68h] BYREF
  HKEY v51; // [rsp+98h] [rbp-60h] BYREF
  int v52; // [rsp+A0h] [rbp-58h]
  BOOL v53; // [rsp+A4h] [rbp-54h]
  BOOL v54; // [rsp+A8h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+B0h] [rbp-48h]
  DWORD cbData; // [rsp+110h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+118h] [rbp+20h] BYREF

  v3 = 0LL;
  v51 = 0LL;
  phkResult = 0LL;
  v44 = 0LL;
  hKey = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = sub_14000AC00(*(_QWORD *)(a1 + 16));
  if ( v7
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 55LL, &unk_14008AE30, v7);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    v14 = off_1400A5178;
    goto LABEL_28;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 56LL, &unk_14008AE30);
  }
  v48 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( cbData && !v9 )
  {
    v24 = (wchar_t *)sub_140033404(cbData);
    v25 = v24;
    v48 = v24;
    if ( v24 )
    {
      v29 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, (LPBYTE)v24, &cbData);
      if ( !v29 )
      {
        if ( wcsnicmp(L" ", v25, 2uLL) && *(_BYTE *)v25 )
        {
          v6 = 1;
          v52 = 1;
          v47 = 0LL;
          if ( !RegCreateKeyExW(
                  *(HKEY *)(*(_QWORD *)(a1 + 24) + 224LL),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                  0,
                  0LL,
                  1u,
                  0xF003Fu,
                  0LL,
                  &v47,
                  0LL)
            && !(unsigned int)sub_140054D9C(v47, hKey) )
          {
            RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, (const BYTE *)L" ", 4u);
          }
          if ( v47 )
            RegCloseKey(v47);
        }
        else
        {
          v6 = 0;
          v52 = 0;
        }
        goto LABEL_70;
      }
      v26 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_70:
        if ( v25 )
          sub_140009138((LPVOID *)&v48);
        v3 = 0LL;
        goto LABEL_6;
      }
      v27 = 58LL;
      v28 = v29;
    }
    else
    {
      v26 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_70;
      }
      v27 = 57LL;
      v28 = 14LL;
    }
    sub_140055C28(v26[2], v27, &unk_14008AE30, v28);
    goto LABEL_70;
  }
LABEL_6:
  v49 = 0LL;
  lpcbData = 0;
  v10 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v10 )
    goto LABEL_27;
  v11 = lpcbData;
  ProcessHeap = GetProcessHeap();
  v3 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v11);
  v49 = v3;
  if ( v3 )
  {
    v13 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v3, &lpcbData);
    if ( !v13 )
    {
      v5 = wcsnicmp(L" ", (const wchar_t *)v3, 2uLL) && *v3;
      v53 = v5;
      goto LABEL_13;
    }
    v14 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v15 = 60LL;
      v16 = v13;
      goto LABEL_18;
    }
  }
  else
  {
    v14 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v15 = 59LL;
      v16 = 14LL;
LABEL_18:
      sub_140055C28(v14[2], v15, &unk_14008AE30, v16);
LABEL_13:
      v14 = off_1400A5178;
    }
  }
  if ( v3 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v3);
    v3 = 0LL;
    v49 = 0LL;
LABEL_27:
    v14 = off_1400A5178;
  }
LABEL_28:
  if ( v5 && v6 )
    goto LABEL_136;
  if ( RegOpenKeyExW(
         *(HKEY *)(*(_QWORD *)(a1 + 24) + 224LL),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &phkResult) )
  {
    goto LABEL_30;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 61LL, &unk_14008AE30);
  }
  v50 = v3;
  v46 = (unsigned int)v3;
  v30 = RegQueryValueExW(phkResult, L"Configuration", 0LL, 0LL, v3, &v46);
  if ( !v46 || v30 )
  {
LABEL_30:
    v14 = off_1400A5178;
    goto LABEL_31;
  }
  v31 = (wchar_t *)sub_140033404(v46);
  v32 = v31;
  v50 = (BYTE *)v31;
  if ( v31 )
  {
    v35 = RegQueryValueExW(phkResult, L"Configuration", 0LL, 0LL, (LPBYTE)v31, &v46);
    if ( !v35 )
    {
      v4 = wcsnicmp(L" ", v32, 2uLL) && *(_BYTE *)v32;
      v54 = v4;
      goto LABEL_98;
    }
    v14 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_99;
    }
    v33 = 63LL;
    v34 = v35;
  }
  else
  {
    v14 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_99;
    }
    v33 = 62LL;
    v34 = 14LL;
  }
  sub_140055C28(v14[2], v33, &unk_14008AE30, v34);
LABEL_98:
  v14 = off_1400A5178;
LABEL_99:
  if ( v32 )
  {
    sub_140009138((LPVOID *)&v50);
    v14 = off_1400A5178;
  }
  v3 = 0LL;
LABEL_31:
  if ( v4 )
    goto LABEL_136;
  if ( v14 != &off_1400A5178 && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    sub_140055C04(v14[2], 64LL, &unk_14008AE30);
  v18 = *(_QWORD *)(a1 + 16);
  lpSubKey = (LPCWSTR)v3;
  v19 = sub_14000CA80(*(_DWORD *)(v18 + 88));
  v20 = v19;
  if ( v19 )
  {
    v22 = v19;
  }
  else
  {
    v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &v44);
    v21 = GetProcessHeap();
    HeapFree(v21, 0, (LPVOID)lpSubKey);
    lpSubKey = 0LL;
    v22 = v20;
  }
  if ( v20 == 2 )
  {
    v23 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(
        *((_QWORD *)off_1400A5178 + 2),
        65LL,
        &unk_14008AE30,
        *(unsigned int *)(*(_QWORD *)(a1 + 16) + 88LL));
      v23 = off_1400A5178;
    }
    v22 = 0;
    if ( !v5 && !v6 )
    {
      sub_14000AE74(a1, &v44);
LABEL_42:
      v23 = off_1400A5178;
      goto LABEL_173;
    }
  }
  else
  {
    v23 = off_1400A5178;
  }
  if ( v22 )
  {
    if ( v23 != &off_1400A5178 && (*((_DWORD *)v23 + 7) & 0x40000) != 0 && *((_BYTE *)v23 + 25) >= 2u )
    {
      sub_140055C28(v23[2], 66LL, &unk_14008AE30, v22);
      v23 = off_1400A5178;
    }
    if ( !v5 && !v6 )
      goto LABEL_173;
  }
  v36 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
          0,
          1u,
          &v51);
  v22 = v36;
  if ( v36 )
  {
    v23 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v37 = 67LL;
LABEL_120:
      v38 = v36;
LABEL_121:
      sub_140055C28(v23[2], v37, &unk_14008AE30, v38);
      goto LABEL_42;
    }
    goto LABEL_173;
  }
  v39 = sub_140054AEC(v51, v44);
  if ( v39 )
  {
    v14 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 70LL, &unk_14008AE30, v39, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL));
      v14 = off_1400A5178;
    }
LABEL_136:
    v40 = v44;
    if ( !v44 )
    {
      v22 = sub_14000AE74(a1, &v44);
      if ( v22 )
        goto LABEL_42;
      v40 = v44;
      v14 = off_1400A5178;
    }
    if ( v5 )
    {
      if ( v14 != &off_1400A5178 && (*((_DWORD *)v14 + 7) & 0x40000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
      {
        sub_140055C04(v14[2], 71LL, &unk_14008AE30);
        v40 = v44;
      }
      v22 = sub_140054D9C(v40, hKey);
      RegSetValueExW(hKey, L"Configuration", 0, 1u, (const BYTE *)L" ", 4u);
      if ( v22 )
      {
        v23 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v37 = 72LL;
          v38 = v22;
          goto LABEL_121;
        }
        goto LABEL_173;
      }
      v41 = phkResult;
      if ( !phkResult )
      {
        v36 = RegCreateKeyExW(
                *(HKEY *)(*(_QWORD *)(a1 + 24) + 224LL),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                0LL,
                1u,
                0xF003Fu,
                0LL,
                &phkResult,
                0LL);
        v22 = v36;
        if ( v36 )
        {
          v23 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v37 = 73LL;
            goto LABEL_120;
          }
          goto LABEL_173;
        }
        v41 = phkResult;
      }
      v22 = sub_140054F5C(v41, hKey);
      RegDeleteTreeW(hKey, L"ATConfig");
      if ( v22 )
      {
        v23 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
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
      v36 = sub_140054D9C(v40, phkResult);
      v22 = v36;
      if ( v36 )
      {
        v23 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v37 = 75LL;
          goto LABEL_120;
        }
        goto LABEL_173;
      }
    }
    v36 = sub_14005579C(a1, L"atbroker.exe", v8, a2);
    v22 = v36;
    if ( !v36 )
    {
      v22 = 0;
      goto LABEL_42;
    }
    v23 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v37 = 76LL;
      goto LABEL_120;
    }
    goto LABEL_173;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C28(
      *((_QWORD *)off_1400A5178 + 2),
      v39 + 68,
      &unk_14008AE30,
      *(unsigned int *)(*(_QWORD *)(a1 + 16) + 88LL));
  }
  v36 = sub_14000AF50(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL));
  v22 = v36;
  if ( !v36 )
    goto LABEL_42;
  v23 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v37 = 69LL;
    goto LABEL_120;
  }
LABEL_173:
  if ( v44 )
  {
    RegCloseKey(v44);
    v23 = off_1400A5178;
  }
  if ( v51 )
  {
    RegCloseKey(v51);
    v23 = off_1400A5178;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    v23 = off_1400A5178;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v23 = off_1400A5178;
  }
  if ( v23 != &off_1400A5178 && (*((_DWORD *)v23 + 7) & 0x40000) != 0 && *((_BYTE *)v23 + 25) >= 4u )
    sub_140055C28(v23[2], 77LL, &unk_14008AE30, v22);
  return v22;
}
