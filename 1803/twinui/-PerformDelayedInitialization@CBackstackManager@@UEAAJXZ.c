/*
 * XREFs of ?PerformDelayedInitialization@CBackstackManager@@UEAAJXZ @ 0x1801049D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::PerformDelayedInitialization(CBackstackManager *this)
{
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = *((_DWORD *)this + 36);
  pcbData = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackEnabled",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  pcbData = 4;
  *((_DWORD *)this + 36) = pvData != 0;
  pvData = *((_DWORD *)this + 35);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
    L"BackstackMode",
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData <= 1 )
    *((_DWORD *)this + 35) = pvData;
  return 0LL;
}
