/*
 * XREFs of ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x18019E684
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019B93C (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18019BE74 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x18019A1F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___.c)
 */

__int64 __fastcall CTemplateDownloader::_QueueDownload(CTemplateDownloader *this, struct CTemplateDownloadTask *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  CTemplateDownloader *v7; // [rsp+20h] [rbp-10h] BYREF
  struct CTemplateDownloadTask *v8; // [rsp+28h] [rbp-8h] BYREF
  CTemplateDownloader *v9; // [rsp+58h] [rbp+28h] BYREF
  struct CTemplateDownloadTask *v10; // [rsp+60h] [rbp+30h] BYREF

  v10 = a2;
  v4 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  if ( *((_QWORD *)a2 + 3) )
  {
    v9 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    v7 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
    v8 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___(v5, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v4;
}
