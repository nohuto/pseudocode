/*
 * XREFs of ?SetDefaultHandler@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180092C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetDefaultHandler(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  int v6; // edi
  const WCHAR *v7; // rax
  LSTATUS v8; // eax
  signed int v9; // ebx
  const WCHAR *v10; // rax
  int v11; // eax
  int v12; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 208) )
    return 2147500037LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"MSLaunchDeviceStage", -1, 0) == 2 )
  {
    v6 = 0;
  }
  else
  {
    v7 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v7, -1, L"MSTakeNoAction", -1, 0) != 2 )
      return 2147942487LL;
    v6 = 1;
  }
  v8 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v8 <= 0 )
    v9 = v8;
  if ( v9 >= 0 )
  {
    v10 = WindowsGetStringRawBuffer(*((HSTRING *)this + 28), 0LL);
    v12 = v6;
    v11 = _RegSetKeyValue(hKey, v10, (const WCHAR *)L"DXPDeviceCPLDefault", 4u, (BYTE *)&v12, 4u);
    v9 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      v9 = v11;
    RegCloseKey(hKey);
  }
  return (unsigned int)v9;
}
