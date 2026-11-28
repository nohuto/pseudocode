/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BB2C4
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B9864 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     _lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_::operator() @ 0x1801B9AE4 (_lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x1801BA38C (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801BACD0 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BB74C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801BC42C (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x1801BCBF8 (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801BB0E4 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
        const wchar_t *pszTemplateId,
        wchar_t **ppszPath)
{
  unsigned __int64 v4; // rsi
  signed int DownloadedDirectoryPath; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  wchar_t *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  char *v11; // r8
  __int16 v12; // ax
  _WORD *v13; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-E0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserTemplatePath; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t szPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *ppszPath = 0LL;
  memset(&spszUserTemplatePath, 0, sizeof(spszUserTemplatePath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserTemplatePath);
  v4 = -1LL;
  spszUserTemplatePath._cchStringData = -1LL;
  spszUserTemplatePath._cchStringDataCapacity = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&spszUserTemplatePath._pszStringData);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(szPath, 0x104uLL, spszUserTemplatePath._pszStringData, pszTemplateId);
    if ( DownloadedDirectoryPath >= 0 )
    {
      v7 = 260LL;
      v8 = szPath;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      DownloadedDirectoryPath = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
        v9 = 260 - v7;
      else
        v9 = 0LL;
      if ( v7 )
      {
        v7 = (__int64)&szPath[v9];
        v10 = 260 - v9;
        if ( 260 != v9 )
        {
          v6 = 2147483646LL;
          v11 = (char *)L".dll" - v7;
          do
          {
            if ( !v6 )
              break;
            v12 = *(_WORD *)&v11[v7];
            if ( !v12 )
              break;
            *(_WORD *)v7 = v12;
            --v6;
            v7 += 2LL;
            --v10;
          }
          while ( v10 );
        }
        v13 = (_WORD *)(v7 - 2);
        if ( v10 )
          v13 = (_WORD *)v7;
        DownloadedDirectoryPath = v10 == 0 ? 0x8007007A : 0;
        *v13 = 0;
      }
      if ( DownloadedDirectoryPath >= 0 )
      {
        do
          ++v4;
        while ( szPath[v4] );
        DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>((void *)v7, v6, szPath, v4, v15, ppszPath);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserTemplatePath);
  return (unsigned int)DownloadedDirectoryPath;
}
