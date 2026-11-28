/*
 * XREFs of ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800BA7C8
 * Callers:
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800BA5BC (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800BA670 (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        LPCWSTR *a2)
{
  unsigned int v3; // ebx
  LSTATUS Key; // edi
  void *v5; // r14
  __int64 v6; // rsi
  _WORD *v7; // rax
  const BYTE *v8; // rcx
  char v9; // r13
  const BYTE *v10; // rsi
  unsigned __int64 v11; // r12
  char *v12; // r15
  const BYTE *v13; // rax
  LPVOID ppv; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+58h] [rbp-20h] BYREF
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+C0h] [rbp+48h] BYREF
  LPCWSTR *v18; // [rsp+C8h] [rbp+50h]
  int Data; // [rsp+D0h] [rbp+58h] BYREF
  HKEY phkResult; // [rsp+D8h] [rbp+60h] BYREF

  v18 = a2;
  cbData = this;
  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v3 = 0;
  hKey[0] = 0LL;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, hKey, 0LL);
  if ( !Key )
  {
    v5 = 0LL;
    v6 = -1LL;
    if ( CompareStringOrdinal(*a2, -1, L"Regular", -1, 1) == 2 && CompareStringOrdinal(a2[1], -1, L"White", -1, 1) == 2 )
    {
      Data = 0;
    }
    else
    {
      phkResult = 0LL;
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
             0,
             0x20019u,
             &phkResult) )
      {
        Data = 1;
        Key = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, &phkResult);
        if ( Key )
          goto LABEL_35;
      }
      else
      {
        Data = 2;
      }
      LODWORD(cbData) = 0;
      Key = RegQueryValueExW(phkResult, a2[2], 0LL, 0LL, 0LL, (LPDWORD)&cbData);
      if ( !Key )
      {
        LODWORD(cbData) = (_DWORD)cbData + 2;
        v7 = operator new[]((unsigned int)cbData, (const struct std::nothrow_t *)&std::nothrow);
        v5 = v7;
        if ( v7 )
        {
          *v7 = 0;
          Key = RegGetValueW(phkResult, 0LL, a2[2], 0x30000004u, 0LL, v7, (LPDWORD)&cbData);
        }
        else
        {
          Key = 8;
        }
      }
      RegCloseKey(phkResult);
      if ( Key )
      {
LABEL_33:
        if ( v5 )
          operator delete[](v5);
LABEL_35:
        RegCloseKey(hKey[0]);
        if ( !Key )
          return v3;
        goto LABEL_36;
      }
    }
    v8 = (const BYTE *)a2[2];
    do
      ++v6;
    while ( *(_WORD *)&v8[2 * v6] );
    Key = RegSetValueExW(hKey[0], 0LL, 0, 1u, v8, 2 * v6 + 2);
    if ( !Key )
    {
      v9 = 0;
      v10 = (const BYTE *)&PreviousValue;
      if ( v5 )
        v10 = (const BYTE *)v5;
      v11 = 0LL;
      do
      {
        v12 = (char *)v10;
        if ( v10 )
        {
          while ( !v9 )
          {
            if ( *(_WORD *)v12 == 44 )
            {
              *(_WORD *)v12 = 0;
              break;
            }
            if ( !*(_WORD *)v12 )
            {
              v9 = 1;
              break;
            }
            v12 += 2;
            if ( !v12 )
              break;
          }
        }
        RegSetValueExW(hKey[0], (LPCWSTR)off_1802BBD80[v11++], 0, 2u, v10, 2 * ((v12 - (char *)v10) >> 1) + 2);
        v13 = (const BYTE *)(v12 + 2);
        if ( v9 )
          v13 = v10;
        v10 = v13;
      }
      while ( v11 < 15 );
      RegSetValueExW(hKey[0], L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
      SystemParametersInfoW(0x57u, 0, 0LL, 2u);
      qword_180463BF8 = (__int64)v18;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0LL, 1u, &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"Windows-Theme");
        (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"Windows-SlideShow");
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_33;
  }
LABEL_36:
  if ( Key > 0 )
    return (unsigned __int16)Key | 0x80070000;
  else
    return (unsigned int)Key;
}
