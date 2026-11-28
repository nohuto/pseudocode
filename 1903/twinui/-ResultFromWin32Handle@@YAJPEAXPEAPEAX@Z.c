/*
 * XREFs of ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BC608
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801BA38C (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801BCED8 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801CBD9C (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180411FBC (-Mtc_ValidateFileSize@@YAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ResultFromWin32Handle(void *h, void **ph)
{
  HRESULT result; // eax

  *ph = h;
  if ( h != (void *)-1LL )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
