/*
 * XREFs of ??0CPathLookupEntry@@QAE@PBG0PAVCMountPoint@@@Z @ 0x69B92E88
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z @ 0x69B92EF9 (-AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CPathLookupEntry *__thiscall CPathLookupEntry::CPathLookupEntry(
        LPWSTR pszPath,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CMountPoint *a4)
{
  size_t v6; // [esp-10h] [ebp-1Ch]
  size_t v7; // [esp-4h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+4h] [ebp-8h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]

  LODWORD(v7) = 520;
  memset(pszPath, 0, v7);
  LODWORD(v6) = 520;
  memset(pszPath + 260, 0, v6);
  *((_DWORD *)pszPath + 260) = 0;
  *((_DWORD *)pszPath + 261) = 0;
  StringCchCopyW(260, (char *)pszPath, a2, v8, v10);
  PathRemoveFileSpecW(pszPath);
  StringCchCopyW(260, (char *)pszPath + 520, a3, v9, v11);
  *((_DWORD *)pszPath + 260) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 7);
  return (CPathLookupEntry *)pszPath;
}
