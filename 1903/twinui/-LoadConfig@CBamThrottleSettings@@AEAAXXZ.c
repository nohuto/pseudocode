/*
 * XREFs of ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x180028114
 * Callers:
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180027EB0 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::LoadConfig(CBamThrottleSettings *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY__ *KeyHandle; // [rsp+50h] [rbp-10h] BYREF
  unsigned int RegType; // [rsp+78h] [rbp+18h] BYREF
  unsigned int RegData; // [rsp+80h] [rbp+20h] BYREF
  unsigned int BufferSize; // [rsp+88h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BamThrottling",
         0,
         0LL,
         0,
         0x20019u,
         0LL,
         &KeyHandle,
         0LL);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    BufferSize = 4;
    v4 = RegQueryValueExW(KeyHandle, L"WindowSyncPeriodMs", 0LL, &RegType, (LPBYTE)&RegData, &BufferSize);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 && RegType == 4 && RegData - 1000 <= 0xE678 )
      this->_WindowSyncPeriodMs = RegData;
    v6 = RegQueryValueExW(KeyHandle, L"DisableWindowHinting", 0LL, &RegType, (LPBYTE)&RegData, &BufferSize);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 && RegType == 4 && RegData )
      this->_DisableWindowHinting = 1;
  }
  if ( KeyHandle )
    RegCloseKey(KeyHandle);
}
