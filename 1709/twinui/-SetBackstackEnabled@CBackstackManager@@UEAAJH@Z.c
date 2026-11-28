/*
 * XREFs of ?SetBackstackEnabled@CBackstackManager@@UEAAJH@Z @ 0x1801C5E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::SetBackstackEnabled(CBackstackManager *this, unsigned int fEnabled)
{
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  unsigned int dwValue; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TurnOffBackstack) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( fEnabled != LODWORD(this->_rgPublish._celemCapacity) )
  {
    LODWORD(this->_rgPublish._celemCapacity) = fEnabled;
    dwValue = fEnabled;
    v5 = SHRegSetValue(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
           L"BackstackEnabled",
           16,
           4u,
           &dwValue,
           4u);
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
    else
      return (unsigned int)v5;
  }
  return v4;
}
