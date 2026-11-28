/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18026F324
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18026BEE0 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030FD7C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     GetVersionDataFromVersionResource @ 0x180453AC0 (GetVersionDataFromVersionResource.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180271964 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(
        const wchar_t *pszPath,
        unsigned int dwAttributes,
        const _GUID *riid,
        void **ppv)
{
  IBindCtx *v8; // rcx
  HRESULT v9; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+30h] [rbp-288h] BYREF

  *ppv = 0LL;
  memset_0(&fd.ftCreationTime, 0, 0x24CuLL);
  fd.dwFileAttributes = dwAttributes;
  v9 = _CreateFileSysBindCtx(v8, &fd, &pbc);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromParsingName(pszPath, pbc, riid, ppv);
    pbc->Release(pbc);
  }
  return (unsigned int)v9;
}
