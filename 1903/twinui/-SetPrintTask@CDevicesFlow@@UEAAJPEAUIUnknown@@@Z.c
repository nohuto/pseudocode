/*
 * XREFs of ?SetPrintTask@CDevicesFlow@@UEAAJPEAUIUnknown@@@Z @ 0x180391D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::SetPrintTask(CDevicesFlow *this, IUnknown *pPrintTaskUnk)
{
  int v4; // esi
  __int64 v5; // rcx
  IImmersiveWindowManager *v6; // rax
  IPrintTaskPriv *ptr; // rbx
  Microsoft::WRL::ComPtr<IPrintTaskPriv> spPrintTask; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+40h] [rbp+18h] BYREF

  spPrintTask.ptr_ = 0LL;
  if ( pPrintTaskUnk )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintTask);
    v4 = pPrintTaskUnk->QueryInterface(pPrintTaskUnk, &GUID_27048c11_da95_4883_be94_382d87315c9e, (void **)&spPrintTask);
    if ( v4 >= 0 )
    {
      v4 = spPrintTask.ptr_->AttachConfigUI(spPrintTask.ptr_);
      if ( v4 >= 0 )
      {
        v5 = *(_QWORD *)&this->gap48;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
        v6 = *(IImmersiveWindowManager **)&this->gap48;
        ptr = spPrintTask.ptr_;
        if ( v6 != (IImmersiveWindowManager *)spPrintTask.ptr_ )
        {
          if ( spPrintTask.ptr_ )
          {
            spPrintTask.ptr_->AddRef(spPrintTask.ptr_);
            v6 = *(IImmersiveWindowManager **)&this->gap48;
          }
          v10.ptr_ = v6;
          *(_QWORD *)&this->gap48 = ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrintTask);
  return (unsigned int)v4;
}
