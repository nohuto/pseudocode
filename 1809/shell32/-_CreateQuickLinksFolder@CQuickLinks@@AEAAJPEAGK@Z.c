/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18050CB38
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18050C6E0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18050CC60 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x18050CE38 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18050CD84 (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 */

HRESULT __fastcall CQuickLinks::_CreateQuickLinksFolder(CQuickLinks *this, char *a2)
{
  CQuickLinks *v3; // rcx
  __int64 v4; // rdi
  HRESULT result; // eax
  signed __int64 v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSubDir[264]; // [rsp+240h] [rbp-228h] BYREF

  v4 = 260LL;
  if ( SHRegGetBoolValueFromHKCUHKLM(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0) )
  {
    v6 = (char *)L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}" - a2;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v7 = *(_WORD *)&a2[v6];
      if ( !v7 )
        break;
      *(_WORD *)a2 = v7;
      a2 += 2;
      --v4;
    }
    while ( v4 );
    v8 = (unsigned __int16 *)(a2 - 2);
    if ( v4 )
      v8 = (unsigned __int16 *)a2;
    *v8 = 0;
    result = -2147024774;
    if ( v4 )
      return 0;
  }
  else
  {
    CQuickLinks::_GetLocalizedLinksFolder(v3, pszSubDir, 0x104u);
    memset_0(pszPath, 0, 0x208uLL);
    result = SHGetFolderPathAndSubDirW(0LL, 32774, 0LL, 0, pszSubDir, pszPath);
    if ( result >= 0 )
      return StringCchCopyW(a2, 260LL, (char *)pszPath);
  }
  return result;
}
