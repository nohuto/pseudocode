/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18011DF64
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18011E9D8 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x18011C594 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18011D1D8 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18011D2DC (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x18011E6E4 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall SHDeleteProtectedValue(HKEY hkey, const wchar_t *pszValue, const wchar_t *fCleanupKey, BOOL a4)
{
  unsigned int v7; // edi
  LSTATUS v8; // eax
  BOOL v9; // ebx
  HKEY__ *hkeySubKey; // [rsp+68h] [rbp+17h] BYREF
  _BYTE regLock[40]; // [rsp+70h] [rbp+1Fh] OVERLAPPED BYREF
  const wchar_t *cSubKeys; // [rsp+C0h] [rbp+6Fh] OVERLAPPED BYREF

  cSubKeys = pszValue;
  memset(&regLock[8], 0, 32);
  v7 = CShellProtectedRegLock::Init((CShellProtectedRegLock *)&regLock[8], hkey, fCleanupKey, a4);
  if ( !v7 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)&regLock[8]);
    v8 = SHDeleteValueW(hkey, L"UserChoice", fCleanupKey);
    v9 = 1;
    v7 = v8;
    if ( !a4 || RegOpenKeyExW(hkey, L"UserChoice", 0, 1u, (PHKEY)regLock) )
      goto LABEL_9;
    if ( !RegQueryInfoKeyW(
            *(HKEY *)regLock,
            0LL,
            0LL,
            0LL,
            (LPDWORD)&cSubKeys,
            0LL,
            0LL,
            (LPDWORD)&hkeySubKey,
            0LL,
            0LL,
            0LL,
            0LL)
      && !(_DWORD)cSubKeys
      && !(_DWORD)hkeySubKey )
    {
      v9 = RegDeleteKeyExW(hkey, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(*(HKEY *)regLock);
    if ( v9 )
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)&regLock[8]);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)&regLock[8]);
  return v7;
}
