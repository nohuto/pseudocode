/*
 * XREFs of ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18001E80C
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x18001E714 (IsStartScreenFilterEnabled.c)
 *     _anonymous_namespace_::queryLockdownMode @ 0x18001E740 (_anonymous_namespace_--queryLockdownMode.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18001E854 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Open(ATL::CRegKey *this, HKEY__ *lpszKeyName, const wchar_t *hKeyParent)
{
  unsigned int v4; // edx
  HKEY__ *hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, hKeyParent, 0, 0x20019u, &hKey);
  if ( !v4 )
  {
    v4 = ATL::CRegKey::Close(this);
    this->m_hKey = hKey;
  }
  return v4;
}
