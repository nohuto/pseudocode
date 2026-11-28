/*
 * XREFs of StgMakeUniqueName @ 0x18029A560
 * Callers:
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1802797B0 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x180377990 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A22D4 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D53E4 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180279A40 (-CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x18029A460 (-_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall StgMakeUniqueName(
        IStorage *pstgParent,
        PCWSTR pszFileSpec,
        DWORD grfMode,
        const IID *const riid,
        void **ppv)
{
  int v9; // edi
  __int64 v10; // r8
  PWSTR v11; // rax
  char *v12; // rcx
  __int64 v13; // rdx
  char *v14; // r8
  __int64 v15; // rbx
  PWSTR v16; // rax
  HRESULT result; // eax
  WCHAR pszFirst[264]; // [rsp+30h] [rbp-258h] BYREF

  *ppv = 0LL;
  v9 = StringCchCopyW((char *)pszFirst, 260LL, (char *)pszFileSpec);
  if ( v9 < 0 )
    return _StgMakeUniqueNameWithCount(pstgParent, (WCHAR *)pszFileSpec, v10, grfMode, riid, ppv);
  v11 = StrStrW(pszFirst, L"()");
  v12 = (char *)v11;
  if ( v11 )
  {
    v13 = 2LL;
    if ( v11 > pszFirst && *(v11 - 1) == 32 )
    {
      v13 = 3LL;
      v12 = (char *)(v11 - 1);
    }
    v14 = &v12[2 * v13];
    v15 = 260 - ((v12 - (char *)pszFirst) >> 1);
    goto LABEL_9;
  }
  v16 = StrChrW(pszFirst, 0x2Fu);
  if ( v16 )
  {
    v14 = (char *)(v16 + 1);
    v15 = 260 - (v16 - pszFirst);
    v12 = (char *)v16;
LABEL_9:
    v9 = StringCchCopyW(v12, v15, v14);
  }
  if ( v9 < 0 )
    return _StgMakeUniqueNameWithCount(pstgParent, (WCHAR *)pszFileSpec, v10, grfMode, riid, ppv);
  result = CreateStreamOrStorage(pstgParent, pszFirst, grfMode, riid, ppv);
  if ( result < 0 )
    return _StgMakeUniqueNameWithCount(pstgParent, (WCHAR *)pszFileSpec, v10, grfMode, riid, ppv);
  return result;
}
