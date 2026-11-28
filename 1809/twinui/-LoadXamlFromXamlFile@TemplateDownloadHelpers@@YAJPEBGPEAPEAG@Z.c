/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019CF78
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18019C8F0 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(
        LPCWSTR pszFile,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v5; // edi
  ULARGE_INTEGER v6; // rsi
  void *v7; // rbx
  IStream *pstm; // [rsp+58h] [rbp+10h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  v5 = SHCreateStreamOnFileEx(pszFile, 0, 0, 0, 0LL, &pstm);
  if ( v5 >= 0 && IStream_Size(pstm, &pui) >= 0 )
  {
    v6 = pui;
    v7 = CoTaskMemAlloc(pui.QuadPart + 1);
    if ( v7 )
    {
      v5 = IStream_Reset(pstm);
      if ( v5 >= 0 )
      {
        v5 = IStream_Read(pstm, v7, v6.LowPart);
        if ( v5 >= 0 )
        {
          *((_BYTE *)v7 + v6.QuadPart) = 0;
          v5 = SHAnsiToUnicodeCPAlloc(65001LL, v7, &v11);
          if ( v5 >= 0 )
            *(_QWORD *)a2 = v11;
        }
      }
    }
    else
    {
      v5 = -2147024882;
    }
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)v5;
}
