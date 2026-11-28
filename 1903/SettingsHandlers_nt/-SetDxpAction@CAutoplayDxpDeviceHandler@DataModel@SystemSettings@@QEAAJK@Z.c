/*
 * XREFs of ?SetDxpAction@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800F9C48
 * Callers:
 *     ?SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F9BD0 (-SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDxpAction(HSTRING *this, int a2)
{
  LSTATUS v4; // eax
  signed int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  int v9; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this[28], 0LL);
    v9 = a2;
    v7 = _RegSetKeyValueWithSDDL(hKey, StringRawBuffer, (const WCHAR *)L"DXPDeviceCPLDefault", 4u, (BYTE *)&v9, 4u);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
