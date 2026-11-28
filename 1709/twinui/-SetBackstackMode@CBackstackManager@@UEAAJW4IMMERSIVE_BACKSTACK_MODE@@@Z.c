/*
 * XREFs of ?SetBackstackMode@CBackstackManager@@UEAAJW4IMMERSIVE_BACKSTACK_MODE@@@Z @ 0x1801C5EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackstackManager::SetBackstackMode(CBackstackManager *this, unsigned int mode)
{
  HRESULT result; // eax
  unsigned int dwValue; // [rsp+58h] [rbp+10h] BYREF

  if ( mode == HIDWORD(this->_rgPublish._parrayT) )
    return 0;
  HIDWORD(this->_rgPublish._parrayT) = mode;
  dwValue = mode;
  result = SHRegSetValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
             L"BackstackMode",
             16,
             4u,
             &dwValue,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
