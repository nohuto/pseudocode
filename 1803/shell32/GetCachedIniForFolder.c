/*
 * XREFs of GetCachedIniForFolder @ 0x1801AC050
 * Callers:
 *     GetFolderType @ 0x1801A1BA8 (GetFolderType.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180201CBC (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x1802913A4 (-_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1803AA6C0 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180081D04 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801FEC7C (ILCreateFromPathEx.c)
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, LPCITEMIDLIST pidl, const WCHAR *a3, void **a4)
{
  int Object; // ebx
  LPITEMIDLIST v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, a4),
        Object < 0) )
  {
    v9 = 0LL;
    ppidl = 0LL;
    if ( pidl )
      goto LABEL_10;
    if ( punk )
    {
      v10 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !a3 )
        goto LABEL_9;
      v10 = ILCreateFromPathEx(a3, 0LL);
    }
    v9 = ppidl;
    Object = v10;
    pidl = ppidl;
LABEL_9:
    if ( Object < 0 )
    {
LABEL_11:
      CoTaskMemFree(v9);
      return (unsigned int)Object;
    }
LABEL_10:
    v11 = SHBindToObject(0LL, pidl, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, a4);
    v9 = ppidl;
    Object = v11;
    goto LABEL_11;
  }
  return (unsigned int)Object;
}
