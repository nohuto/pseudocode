/*
 * XREFs of ?PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z @ 0x18031013C
 * Callers:
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803108F0 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall PathMapUNCToLocal(WCHAR *a1, char **a2)
{
  HRESULT v4; // ebx
  const unsigned __int16 *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  _DWORD v11[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v13[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( PathIsNetworkPathW(a1) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) >= 0 )
  {
    while ( !(unsigned int)GetLocalPathFromNetResourceW(pszPath, 0x20000LL, v13, 260LL) || !v11[0] )
    {
      if ( !PathRemoveFileSpecW(pszPath) )
        return (unsigned int)v4;
    }
    v5 = &a1[lstrlenW(pszPath)];
    v6 = v5 + 1;
    if ( *v5 != 92 )
      v6 = v5;
    v4 = PathCchAppend(v13, 0x104uLL, v6);
    if ( v4 >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v13[v9] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v13, v9, (__int64)v11, a2);
    }
  }
  return (unsigned int)v4;
}
