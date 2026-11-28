/*
 * XREFs of ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031CD64
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031CE50 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800398D4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x1801AAA10 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 */

__int64 __fastcall CreateSimpleIDListWithSFGAOFlags(const unsigned __int16 *a1, __int64 a2, LPITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-488h] BYREF
  struct _WIN32_FIND_DATAW v7; // [rsp+40h] [rbp-478h] BYREF
  WCHAR pszName[264]; // [rsp+290h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszName, 260LL) )
  {
    memset_0(&v7.ftCreationTime, 0, 0x24CuLL);
    v7.dwFileAttributes = GetFileAttributesFromSFGAOFlags(0x60000000u);
    v4 = _CreateFileSysBindCtx(0LL, &v7, &pbc);
    if ( v4 >= 0 )
    {
      v4 = SHParseDisplayName(pszName, pbc, a3, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
