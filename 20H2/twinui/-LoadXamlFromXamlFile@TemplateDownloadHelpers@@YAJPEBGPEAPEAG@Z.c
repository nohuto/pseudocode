/*
 * XREFs of ?LoadXamlFromXamlFile@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18019D00C
 * Callers:
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18019C960 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromXamlFile(
        const WCHAR *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v4; // edi
  ULARGE_INTEGER v5; // rsi
  void *v6; // rbx
  IStream *v7; // rcx
  IStream *pstm; // [rsp+58h] [rbp+10h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  *(_QWORD *)a2 = 0LL;
  pstm = 0LL;
  v4 = SHCreateStreamOnFileEx(this, 0, 0, 0, 0LL, &pstm);
  if ( v4 >= 0 && IStream_Size(pstm, &pui) >= 0 )
  {
    v5 = pui;
    v6 = CoTaskMemAlloc(pui.QuadPart + 1);
    if ( v6 )
    {
      v4 = IStream_Reset(pstm);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(pstm, v6, v5.LowPart);
        if ( v4 >= 0 )
        {
          *((_BYTE *)v6 + v5.QuadPart) = 0;
          v4 = SHAnsiToUnicodeCPAlloc(65001LL, v6, &v11);
          if ( v4 >= 0 )
            *(_QWORD *)a2 = v11;
        }
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(v6);
  }
  v7 = pstm;
  if ( pstm )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v7->Release)(v7);
  }
  return (unsigned int)v4;
}
