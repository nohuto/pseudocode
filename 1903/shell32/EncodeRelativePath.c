/*
 * XREFs of EncodeRelativePath @ 0x180048410
 * Callers:
 *     EncodeCommonRelativePath @ 0x18004833C (EncodeCommonRelativePath.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009C22C (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804C5D50 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW_0 @ 0x1801084B7 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x18010868D (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        LPCWSTR pszFile2)
{
  int v5; // edi
  unsigned int v6; // ebx
  const KNOWNFOLDERID *v10; // r13
  int v11; // eax
  __int64 v12; // rbp
  PWSTR ppszPath; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h]

  v14 = a3;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a4 )
      break;
    ppszPath = 0LL;
    v10 = (const KNOWNFOLDERID *)(a3 + 16LL * v6);
    if ( SHGetKnownFolderPath(v10, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      v12 = v11;
      if ( v11 && v11 == lstrlenW_0(ppszPath) )
      {
        StringFromGUID2(v10, a1, a2);
        StringCchCatW(a1, a2, &pszFile2[v12]);
        v5 = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    a3 = v14;
    ++v6;
  }
  while ( !v5 );
  if ( !v5 )
    StringCchCopyW(a1, a2, pszFile2);
}
