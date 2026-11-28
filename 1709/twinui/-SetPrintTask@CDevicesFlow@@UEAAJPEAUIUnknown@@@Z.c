/*
 * XREFs of ?SetPrintTask@CDevicesFlow@@UEAAJPEAUIUnknown@@@Z @ 0x1803BF9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::SetPrintTask(CDevicesFlow *this, IUnknown *pPrintTaskUnk)
{
  int v4; // esi
  __int64 v5; // rcx
  IPrintTaskPriv *ptr; // rbx
  Microsoft::WRL::ComPtr<IPrintTaskPriv> spPrintTask; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+40h] [rbp+18h] BYREF

  spPrintTask.ptr_ = 0LL;
  if ( pPrintTaskUnk )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintTask);
    v4 = pPrintTaskUnk->QueryInterface(pPrintTaskUnk, &GUID_27048c11_da95_4883_be94_382d87315c9e, (void **)&spPrintTask);
    if ( v4 >= 0 )
    {
      v4 = spPrintTask.ptr_->AttachConfigUI(spPrintTask.ptr_);
      if ( v4 >= 0 )
      {
        v5 = *(_QWORD *)&this->gap48;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
        ptr = spPrintTask.ptr_;
        if ( *(IPrintTaskPriv **)&this->gap48 != spPrintTask.ptr_ )
        {
          if ( spPrintTask.ptr_ )
            spPrintTask.ptr_->AddRef(spPrintTask.ptr_);
          v9.ptr_ = *(ITaskService **)&this->gap48;
          *(_QWORD *)&this->gap48 = ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPrintTask);
  return (unsigned int)v4;
}
