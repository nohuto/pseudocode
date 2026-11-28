/*
 * XREFs of ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x18019B408
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z @ 0x18019B12C (-AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18019CD58 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ConvertFromUtf8(
        TemplateDownloadHelpers *this,
        LPCCH lpMultiByteStr,
        char *a3,
        unsigned __int16 **a4)
{
  int v6; // r15d
  int v7; // eax
  __int64 cchWideChar; // rsi
  signed int LastError; // eax
  int Error; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v12; // rdi

  *(_QWORD *)a3 = 0LL;
  v6 = (int)this;
  v7 = MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, (int)this, 0LL, 0);
  cchWideChar = v7;
  if ( v7 )
    goto LABEL_5;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError > 0 )
    Error = (unsigned __int16)LastError | 0x80070000;
  if ( Error >= 0 )
  {
LABEL_5:
    lpWideCharStr = (WCHAR *)CoTaskMemAlloc(2LL * ((int)cchWideChar + 1));
    v12 = lpWideCharStr;
    if ( !lpWideCharStr )
      return (unsigned int)-2147024882;
    if ( MultiByteToWideChar(0xFDE9u, 0, lpMultiByteStr, v6, lpWideCharStr, cchWideChar) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        CoTaskMemFree(v12);
        return (unsigned int)Error;
      }
    }
    v12[cchWideChar] = 0;
    *(_QWORD *)a3 = v12;
    v12 = 0LL;
    goto LABEL_11;
  }
  return (unsigned int)Error;
}
