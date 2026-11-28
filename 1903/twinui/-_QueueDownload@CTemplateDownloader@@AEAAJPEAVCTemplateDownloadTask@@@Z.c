/*
 * XREFs of ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x1801BD3E4
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x1801BA7A4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801BACD0 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x1801B9108 (Windows--Internal--ComTaskPool--QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___.c)
 */

__int64 __fastcall CTemplateDownloader::_QueueDownload(CTemplateDownloader *this, CTemplateDownloadTask *pDownloadTask)
{
  unsigned int v4; // ebx
  Windows::Internal::TaskApartment v5; // ecx
  CTemplateDownloader::_QueueDownload::__l5::<lambda_15073ed37153bde6ae09d82b69e9caca> v7; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CTemplateDownloader> spThis; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<CTemplateDownloadTask> spDownloadTask; // [rsp+60h] [rbp+30h] BYREF

  spDownloadTask.ptr_ = pDownloadTask;
  v4 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spDownloadTask);
  if ( pDownloadTask->_sprgTemplates._celem )
  {
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    v7.spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v7);
    v7.spDownloadTask.ptr_ = pDownloadTask;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v7.spDownloadTask);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___(v5, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v7.spDownloadTask);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDownloadTask);
  return v4;
}
