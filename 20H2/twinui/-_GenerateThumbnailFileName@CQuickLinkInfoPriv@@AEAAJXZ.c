/*
 * XREFs of ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x180363804
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803626E8 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x180362D54 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x180362C84 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ @ 0x180363B48 (-s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ.c)
 */

signed int __fastcall CQuickLinkInfoPriv::_GenerateThumbnailFileName(CQuickLinkInfoPriv *this)
{
  signed int result; // eax
  unsigned __int16 **v2; // rbx
  WCHAR pszUniqueName[264]; // [rsp+30h] [rbp-228h] BYREF

  result = 0;
  v2 = (unsigned __int16 **)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    result = CQuickLinkInfoPriv::s_EnsureLocalStorePath();
    if ( result >= 0 )
    {
      if ( PathMakeUniqueName(
             pszUniqueName,
             0x104u,
             L"StQlTn.png",
             L"StQlTn.png",
             &CQuickLinkInfoPriv::s_szLocalStorePath) )
      {
        return ReplaceString((const unsigned __int16 *)pszUniqueName, 260, v2);
      }
      result = ResultFromKnownLastError();
      if ( result >= 0 )
        return ReplaceString((const unsigned __int16 *)pszUniqueName, 260, v2);
    }
  }
  return result;
}
