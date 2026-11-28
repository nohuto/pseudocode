/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x1801BBDC8
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BB74C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(const wchar_t *pszPath, wchar_t **ppszXamlContent)
{
  HRESULT v3; // edi
  _ULARGE_INTEGER v4; // rsi
  void *v5; // rbx
  IStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+58h] [rbp+10h] BYREF
  _ULARGE_INTEGER uliSize; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *pszXamlContent; // [rsp+68h] [rbp+20h] BYREF

  *ppszXamlContent = 0LL;
  spStream.ptr_ = 0LL;
  v3 = SHCreateStreamOnFileEx(pszPath, 0, 0, 0, 0LL, &spStream.ptr_);
  if ( v3 >= 0 && IStream_Size(spStream.ptr_, &uliSize) >= 0 )
  {
    v4 = uliSize;
    v5 = CoTaskMemAlloc(uliSize.QuadPart + 1);
    if ( v5 )
    {
      v3 = IStream_Reset(spStream.ptr_);
      if ( v3 >= 0 )
      {
        v3 = IStream_Read(spStream.ptr_, v5, v4.LowPart);
        if ( v3 >= 0 )
        {
          *((_BYTE *)v5 + v4.QuadPart) = 0;
          v3 = SHAnsiToUnicodeCPAlloc(65001LL, v5, &pszXamlContent);
          if ( v3 >= 0 )
            *ppszXamlContent = pszXamlContent;
        }
      }
    }
    else
    {
      v3 = -2147024882;
    }
    CoTaskMemFree(v5);
  }
  ptr = spStream.ptr_;
  if ( spStream.ptr_ )
  {
    spStream.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v3;
}
