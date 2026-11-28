/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803FFDEC
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18011C594 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18011D1D8 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18011D2DC (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x18011E6E4 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY hkey,
        const wchar_t *pszValue,
        const wchar_t *pvData,
        bool cbData,
        const void *hkey_0,
        DWORD pszSubKey)
{
  unsigned int v8; // ebx
  CShellProtectedRegLock regLock; // [rsp+30h] [rbp-28h] BYREF

  memset(&regLock, 0, sizeof(regLock));
  v8 = CShellProtectedRegLock::Init(&regLock, hkey, pvData, cbData);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock(&regLock);
    v8 = SHSetValueW(hkey, L"UserChoice", pvData, 1u, hkey_0, pszSubKey);
    CShellProtectedRegLock::Lock(&regLock);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock(&regLock);
  return v8;
}
