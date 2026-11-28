/*
 * XREFs of ?_ApplySystemCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18003C08C
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800E213C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D8BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplySystemCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  unsigned int v2; // ebx
  LSTATUS Value; // edi
  HKEY *v5; // rax
  HKEY *v6; // rax
  const WCHAR *v7; // rdx
  BYTE *v8; // rax
  BYTE *v9; // r14
  const BYTE *v10; // rcx
  __int64 v11; // rax
  char v12; // r12
  const BYTE *v13; // r15
  unsigned __int64 v14; // r13
  char *v15; // rsi
  const BYTE *v16; // rax
  HKEY hKey[3]; // [rsp+50h] [rbp-18h] BYREF
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+B0h] [rbp+48h] BYREF
  const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *v20; // [rsp+B8h] [rbp+50h]
  int Data; // [rsp+C0h] [rbp+58h] BYREF
  HKEY v22; // [rsp+C8h] [rbp+60h] BYREF

  v20 = a2;
  cbData = this;
  v2 = 0;
  v22 = 0LL;
  Value = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &v22, 0LL);
  if ( Value )
  {
LABEL_29:
    if ( Value > 0 )
      return (unsigned __int16)Value | 0x80070000;
    else
      return (unsigned int)Value;
  }
  hKey[0] = 0LL;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Schemes",
         0,
         0x20019u,
         v5) )
  {
    Data = 1;
    v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
    Value = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors\\Schemes", 0, 0x20019u, v6);
    if ( Value )
      goto LABEL_26;
  }
  else
  {
    Data = 2;
  }
  v7 = (const WCHAR *)*((_QWORD *)a2 + 2);
  LODWORD(cbData) = 0;
  Value = RegQueryValueExW(hKey[0], v7, 0LL, 0LL, 0LL, (LPDWORD)&cbData);
  if ( !Value )
  {
    LODWORD(cbData) = (_DWORD)cbData + 2;
    v8 = (BYTE *)operator new[]((unsigned int)cbData, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *(_WORD *)v8 = 0;
      Value = RegGetValueW(hKey[0], 0LL, *((LPCWSTR *)a2 + 2), 0x30000004u, 0LL, v8, (LPDWORD)&cbData);
      if ( !Value )
      {
        v10 = (const BYTE *)*((_QWORD *)a2 + 2);
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)&v10[2 * v11] );
        Value = RegSetValueExW(v22, 0LL, 0, 1u, v10, 2 * v11 + 2);
        if ( !Value )
        {
          v12 = 0;
          v13 = v9;
          v14 = 0LL;
          do
          {
            v15 = (char *)v13;
            if ( v13 )
            {
              while ( !v12 )
              {
                if ( *(_WORD *)v15 == 44 )
                {
                  *(_WORD *)v15 = 0;
                  break;
                }
                if ( !*(_WORD *)v15 )
                {
                  v12 = 1;
                  break;
                }
                v15 += 2;
                if ( !v15 )
                  break;
              }
            }
            RegSetValueExW(v22, (LPCWSTR)off_180259530[v14++], 0, 2u, v13, 2 * ((v15 - (char *)v13) >> 1) + 2);
            v16 = (const BYTE *)(v15 + 2);
            if ( v12 )
              v16 = v13;
            v13 = v16;
          }
          while ( v14 < 15 );
          RegSetValueExW(v22, L"Scheme Source", 0, 4u, (const BYTE *)&Data, 4u);
          SystemParametersInfoW(0x57u, 0, 0LL, 2u);
          qword_180366B48 = (__int64)v20;
        }
      }
      operator delete[](v9);
    }
    else
    {
      Value = 8;
    }
  }
LABEL_26:
  RegCloseKey(v22);
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  if ( Value )
    goto LABEL_29;
  return v2;
}
