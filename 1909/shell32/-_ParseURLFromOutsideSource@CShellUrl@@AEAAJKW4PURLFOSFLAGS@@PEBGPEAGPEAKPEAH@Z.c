/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18030B828
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D7520 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x18008E710 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D81F0 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D8580 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x18030A2F4 (BindCtx_RegisterUIWindow_2.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18030A958 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x18030BFB4 (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        char a2,
        char a3,
        unsigned __int16 *a4,
        char *pszUrl,
        DWORD *pcchCanonicalized)
{
  int CanContinue; // ebx
  IBindCtx *v11; // rcx
  __int64 v12; // rdx
  struct IBindCtx *v14; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  IBindCtx *v17[2]; // [rsp+58h] [rbp-18h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, *pcchCanonicalized, pszUrl);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW((PCWSTR)pszUrl, (PWSTR)pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, (const unsigned __int16 *)pszUrl, 2u);
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 24), (LPCWSTR)pszUrl);
        v11 = 0LL;
        v14 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v17[1] = 0LL;
          v17[0] = (IBindCtx *)L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(0LL, (const struct BINDCTX_PARAM *)v17, 1u, &v14);
          v11 = v14;
        }
        v12 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow_2(v11, v12, &pbc);
        CanContinue = SHParseDisplayName((PCWSTR)pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0 )
          goto LABEL_10;
        if ( (a3 & 2) != 0 )
        {
          BindCtx_RegisterUIWindow_2(0LL, *(_QWORD *)(a1 + 88), v17);
          CanContinue = SHParseDisplayName((PCWSTR)pszUrl, v17[0], &ppidl, 0, 0LL);
          SafeRelease<IUpdatableItemSet>((__int64 *)v17);
        }
        if ( CanContinue >= 0 )
        {
LABEL_10:
          CShellUrl::_SetPidl((CShellUrl *)a1, ppidl);
          CoTaskMemFree(ppidl);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
        SafeRelease<IUpdatableItemSet>((__int64 *)&pbc);
      }
    }
  }
  return (unsigned int)CanContinue;
}
