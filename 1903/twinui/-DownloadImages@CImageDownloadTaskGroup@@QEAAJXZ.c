/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BE36C
 * Callers:
 *     _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x1801BDD9C (_lambda_96ca283a1fb50ab7c83f539ba1695d7f_--operator().c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x1801BDE44 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x1801BF188 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(CImageDownloadTaskGroup *this)
{
  int Error; // ebx
  HWND__ *v3; // rcx
  unsigned int v4; // esi
  IObjectCollection *ptr; // rbx
  DWORD v7; // [rsp+20h] [rbp-18h]
  unsigned int cTasks; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImageDownloadTask> spTask; // [rsp+50h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( Error >= 0 )
  {
    Error = this->_spTasks.ptr_->GetCount(this->_spTasks.ptr_, &cTasks);
    if ( Error >= 0 )
    {
      v4 = 0;
      do
      {
        if ( v4 >= cTasks )
          break;
        spTask.ptr_ = 0LL;
        ptr = this->_spTasks.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTask);
        Error = ptr->GetAt(ptr, v4, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, (void **)&spTask.ptr_);
        if ( Error >= 0 )
          Error = spTask.ptr_->Start(spTask.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTask);
        ++v4;
      }
      while ( Error >= 0 );
      if ( Error >= 0 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(
                             v3,
                             &this->_shAllDownloadsComplete._obj,
                             1u,
                             0xFFFFFFFF,
                             v7,
                             4u) != -1 )
          return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
      }
    }
  }
  return (unsigned int)Error;
}
