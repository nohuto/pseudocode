/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801EBBA0
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801EB82C (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800113A8 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801E55AC (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  DWORD v6; // r15d
  _QWORD *v8; // r14
  __int64 v9; // rbx
  const WCHAR *v10; // rdx
  HKEY v11; // rcx
  unsigned __int16 *v12; // r9
  HKEY v13; // rdi
  void *v14; // rbx
  LSTATUS v15; // eax
  struct _SECURITY_ATTRIBUTES *lpData; // [rsp+30h] [rbp-D0h]
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v21[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR ValueName[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  if ( RegDeleteTreeW(*a3, 0LL) )
    return 2147500037LL;
  v8 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v8 )
        return 0LL;
      v9 = v8[2];
      v8 = (_QWORD *)*v8;
      if ( *(_DWORD *)(v9 + 68) )
      {
        v10 = *(const WCHAR **)v9;
        v11 = *a2;
        memset(v21, 0, sizeof(v21));
        hKey = 0LL;
        if ( !RegOpenKeyExW(v11, v10, 0, 0x20019u, &hKey) )
          break;
      }
    }
    v13 = hKey;
    if ( !(unsigned int)ATL::CRegKey::Create(v21, *a3, *(const WCHAR **)v9, v12, 1u, 0x2001Fu, lpData, &cchValueName) )
      break;
LABEL_20:
    if ( v21[0] )
      RegCloseKey(v21[0]);
    if ( v13 )
      RegCloseKey(v13);
  }
  while ( 1 )
  {
    cchValueName = 260;
    cbData = 0;
    v14 = 0LL;
    v15 = RegEnumValueW(v13, v6, ValueName, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( !v15 || v15 == 234 )
      break;
LABEL_14:
    if ( v15 )
    {
      if ( v15 == 259 || v6 > 0x64 )
      {
        free(v14);
        v6 = 0;
        goto LABEL_20;
      }
    }
    else
    {
      RegSetValueExW(v21[0], ValueName, 0, Type, (const BYTE *)v14, cbData);
    }
    ++v6;
    free(v14);
  }
  if ( !cbData || 0xFFFFFFFFFFFFFFFFuLL / cbData )
  {
    v14 = malloc(cbData);
    if ( v14 )
    {
      cchValueName = 260;
      v15 = RegEnumValueW(v13, v6, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)v14, &cbData);
      goto LABEL_14;
    }
  }
  free(v14);
  if ( v21[0] )
    RegCloseKey(v21[0]);
  if ( v13 )
    RegCloseKey(v13);
  return 2147942414LL;
}
