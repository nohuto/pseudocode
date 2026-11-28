/*
 * XREFs of ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801485C4
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180146D94 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     _lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_::operator() @ 0x180146FDC (_lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_--operator().c)
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z @ 0x180147728 (-CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x180148018 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801489F8 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801495D0 (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x180149E30 (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180148410 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
        PCWSTR pszMore,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int16 **v6; // rdx
  int DownloadedDirectoryPath; // ebx
  __int64 v8; // rcx
  WCHAR *v9; // rax
  char *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int16 v14; // r8
  _WORD *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-268h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-258h] BYREF
  __int64 v19; // [rsp+38h] [rbp-250h]
  __int64 v20; // [rsp+40h] [rbp-248h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-238h] BYREF

  *a2 = 0LL;
  pszPathIn = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v5 = -1LL;
  v19 = -1LL;
  v20 = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (TemplateDownloadHelpers *)&pszPathIn,
                              v6);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
    if ( DownloadedDirectoryPath >= 0 )
    {
      v8 = 260LL;
      v9 = pszPathOut;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      DownloadedDirectoryPath = -2147024809;
      v10 = 0LL;
      if ( v8 )
        DownloadedDirectoryPath = 0;
      v11 = 260 - v8;
      if ( v8 )
      {
        v10 = (char *)(260 - v8);
        v8 = (__int64)&pszPathOut[v11];
        v12 = 260 - v11;
        if ( 260 != v11 )
        {
          v13 = 2147483646LL;
          v10 = (char *)L".dll" - v8;
          do
          {
            if ( !v13 )
              break;
            v14 = *(_WORD *)&v10[v8];
            if ( !v14 )
              break;
            *(_WORD *)v8 = v14;
            --v13;
            v8 += 2LL;
            --v12;
          }
          while ( v12 );
        }
        v15 = (_WORD *)(v8 - 2);
        DownloadedDirectoryPath = -2147024774;
        if ( v12 )
        {
          v15 = (_WORD *)v8;
          DownloadedDirectoryPath = 0;
        }
        *v15 = 0;
      }
      if ( DownloadedDirectoryPath >= 0 )
      {
        do
          ++v5;
        while ( pszPathOut[v5] );
        DownloadedDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>(
                                    v8,
                                    (__int64)v10,
                                    (const unsigned __int16 *)pszPathOut,
                                    v5,
                                    v17,
                                    a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)DownloadedDirectoryPath;
}
