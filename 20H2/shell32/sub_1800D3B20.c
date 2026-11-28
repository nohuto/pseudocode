/*
 * XREFs of sub_1800D3B20 @ 0x1800D3B20
 * Callers:
 *     sub_1800D3AA0 @ 0x1800D3AA0 (sub_1800D3AA0.c)
 *     sub_1800D3B20 @ 0x1800D3B20 (sub_1800D3B20.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800D3B20 @ 0x1800D3B20 (sub_1800D3B20.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D3B20(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  IPropertyBag *v7; // rcx
  DWORD v8; // ebx
  DWORD i; // edx
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r14
  DWORD v12; // esi
  __int64 v13; // rbx
  int v14; // eax
  IPropertyBag *v15; // rcx
  void *v17; // rcx
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR v22; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR v23; // [rsp+68h] [rbp-98h] BYREF
  PWSTR v24; // [rsp+70h] [rbp-90h] BYREF
  HKEY v25; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+80h] [rbp-80h] BYREF
  DWORD Type[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR value[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Data[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR ValueName[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+340h] [rbp+240h] BYREF

  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0x20019u,
         &phkResult) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = SHCreatePropertyBagOnRegKey(phkResult, a2, 0LL, &stru_1805F4118, &propBag);
    if ( v6 >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Parent", value, 39) >= 0 )
      {
        if ( !a3 )
          SHCLSIDFromString(value, (CLSID *)(a1 + 48));
        sub_1800D3B20(a1, value, 1LL);
        v17 = *(void **)(a1 + 72);
        *(_DWORD *)(a1 + 64) = 0;
        CoTaskMemFree(v17);
        *(_QWORD *)(a1 + 72) = 0LL;
      }
      v7 = propBag;
      *(_WORD *)(a1 + 96) = 0;
      PSPropertyBag_ReadStr(v7, L"CanonicalName", (LPWSTR)(a1 + 96), 260);
      PSPropertyBag_ReadDWORD(propBag, L"PerceivedType", (DWORD *)(a1 + 616));
      PSPropertyBag_ReadStr(propBag, L"Theme", (LPWSTR)(a1 + 620), 260);
      PSPropertyBag_ReadDWORD(propBag, L"LayoutType", (DWORD *)(a1 + 1140));
      PSPropertyBag_ReadDWORD(propBag, L"TopViewPersistence", (DWORD *)(a1 + 1168));
      PSPropertyBag_ReadDWORD(propBag, L"ViewSettingsPersistence", (DWORD *)(a1 + 1172));
      PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)(a1 + 1176));
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"HelpTopic", &v22) >= 0 )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 1144));
        *(_QWORD *)(a1 + 1144) = v22;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"Class", &v23) >= 0 )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 1152));
        *(_QWORD *)(a1 + 1152) = v23;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"MostRelevant", &v24) >= 0 )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 1160));
        *(_QWORD *)(a1 + 1160) = v24;
      }
      memset(SubKey, 0, 0x208uLL);
      sub_180056860(
        (char *)SubKey,
        260LL,
        (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\Modifiers",
        a2);
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
      {
        *(_DWORD *)(a1 + 64) = 0;
        v8 = 0;
        for ( i = 0; ; i = v8 )
        {
          cchValueName = 260;
          if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL) )
            break;
          ++*(_DWORD *)(a1 + 64);
          ++v8;
        }
        if ( *(_DWORD *)(a1 + 64)
          && (v10 = *(unsigned int *)(a1 + 64),
              v11 = (_QWORD *)(a1 + 72),
              *(_QWORD *)(a1 + 72) = 0LL,
              is_mul_ok(v10, 0x218uLL))
          && (int)sub_1800A6F0C(v10, 1, 536 * v10, (void **)(a1 + 72)) >= 0 )
        {
          cchValueName = 260;
          v12 = 0;
          for ( cbData[0] = 78; v12 < *(_DWORD *)(a1 + 64); cbData[0] = 78 )
          {
            if ( RegEnumValueW(hKey, v12, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, cbData) )
              break;
            v13 = 536LL * v12;
            sub_180055790((_WORD *)(v13 + *v11 + 16LL), 260LL, (__int64)ValueName);
            SHCLSIDFromString(Data, (CLSID *)(v13 + *v11));
            ++v12;
            cchValueName = 260;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 64) = 0;
        }
        RegCloseKey(hKey);
      }
      PSPropertyBag_ReadGUID(propBag, L"DefaultView", (GUID *)(a1 + 80));
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
              0,
              0x20019u,
              &v25) )
      {
        if ( (int)SHCreatePropertyBagOnRegKey(phkResult, a2, 0LL, &stru_1805F4118, cbData) >= 0 )
        {
          PSPropertyBag_ReadGUID(*(IPropertyBag **)cbData, L"DefaultView", (GUID *)(a1 + 80));
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cbData + 16LL))(*(_QWORD *)cbData);
        }
        RegCloseKey(v25);
      }
      v14 = sub_1800D402C(a1, a2, a3);
      v15 = propBag;
      v6 = v14;
      *(_BYTE *)(a1 + 1192) = v14 >= 0;
      ((void (__fastcall *)(IPropertyBag *))v15->lpVtbl->Release)(v15);
    }
    RegCloseKey(phkResult);
  }
  return (unsigned int)v6;
}
