/*
 * XREFs of ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180148874
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801498F0 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

HRESULT __fastcall TemplateDownloadHelpers::GetSystemDirectoryPath(unsigned __int16 **this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-448h]
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  *this = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"SystemResources\\Windows.UI.Search\\XAMLTemplates");
    if ( result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( pszPathOut[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (const unsigned __int16 *)pszPathOut, v6, v7, this);
    }
  }
  return result;
}
