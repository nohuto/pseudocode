/*
 * XREFs of ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18038ED90
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18038DCAC (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x18038E2D8 (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18038E208 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ @ 0x18038F0D8 (-s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CAJXZ.c)
 */

HRESULT __fastcall CQuickLinkInfoPriv::_GenerateThumbnailFileName(CQuickLinkInfoPriv *this)
{
  HRESULT result; // eax
  wchar_t **p_pszIconReference; // rbx
  wchar_t szFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  result = 0;
  p_pszIconReference = &this->_quickLinkInfo.pszIconReference;
  if ( !this->_quickLinkInfo.pszIconReference )
  {
    result = CQuickLinkInfoPriv::s_EnsureLocalStorePath();
    if ( result >= 0 )
    {
      if ( PathMakeUniqueName(szFileName, 0x104u, L"StQlTn.png", L"StQlTn.png", CQuickLinkInfoPriv::s_szLocalStorePath) )
        return ReplaceString(szFileName, 0x104u, p_pszIconReference);
      result = ResultFromKnownLastError();
      if ( result >= 0 )
        return ReplaceString(szFileName, 0x104u, p_pszIconReference);
    }
  }
  return result;
}
