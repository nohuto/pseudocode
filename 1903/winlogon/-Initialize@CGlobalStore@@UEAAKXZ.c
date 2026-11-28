/*
 * XREFs of ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140010FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400111B0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

unsigned int __fastcall CGlobalStore::Initialize(CGlobalStore *this)
{
  BYTE *lpData; // rdi
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  lpData = (BYTE *)this + 192;
  *((_DWORD *)this + 48) = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\SafeBoot\\Option", 0, 1u, &hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"OptionValue", 0LL, 0LL, lpData, &cbData);
    RegCloseKey(hKey);
  }
  return CDataStoreObject::Initialize(this);
}
