/*
 * XREFs of ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18026F038
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026F568 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x18027424C (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180274348 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A8FA0 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam_8 @ 0x18026E080 (BindCtx_AddObjectParam_8.c)
 */

__int64 __fastcall GetShellFolder(PCWSTR pszName, struct IShellFolder **a2)
{
  struct IBindCtx *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  CDummyUnknown *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 v11; // rdx
  LPITEMIDLIST v12; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pbc = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
  v5 = BindCtx_AddSkipBindCtx(v4, &CLSID_CDBurnFolder, &pbc);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_8((__int64)pbc, v6, v7);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 102LL;
      goto LABEL_5;
    }
    ppidl = 0LL;
    v10 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = SHBindToObject(0LL, ppidl, pbc, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a2);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 106LL;
    }
    else
    {
      v11 = 105LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    goto LABEL_13;
  }
  v9 = 98LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
  return v8;
}
