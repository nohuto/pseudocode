/*
 * XREFs of _GetBrokeredStorageItemFactory @ 0x1804827D4
 * Callers:
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180482940 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetBrokeredStorageItemFactory(
        IRuntimeBroker **ppRuntimeBroker,
        IBrokeredStorageItemFactoryPriv **ppFactory)
{
  HRESULT Instance; // ebx
  IRuntimeBroker *ptr; // rbx
  IBrokeredStorageItemFactoryPriv *v6; // rax
  IRuntimeBroker *v7; // rax
  Microsoft::WRL::ComPtr<IRuntimeBroker> spRuntimeBroker; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBrokeredStorageItemFactoryPriv> spFactory; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+70h] [rbp+30h] BYREF

  *ppRuntimeBroker = 0LL;
  *ppFactory = 0LL;
  spRuntimeBroker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRuntimeBroker);
  Instance = CoCreateInstance(
               &CLSID_RuntimeBroker,
               0LL,
               0x100004u,
               &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120,
               (LPVOID *)&spRuntimeBroker.ptr_);
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(
                 spRuntimeBroker.ptr_,
                 0xFFFFFFFF,
                 0xFFFFFFFF,
                 (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
                 0,
                 3u,
                 (RPC_AUTH_IDENTITY_HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 0x800u);
    if ( Instance >= 0 )
    {
      spInspectable.ptr_ = 0LL;
      ptr = spRuntimeBroker.ptr_;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
      Instance = ptr->ActivateInstance(
                   ptr,
                   RuntimeClass_Windows_Storage_BrokeredStorageItemFactory,
                   &spInspectable.ptr_);
      if ( Instance >= 0 )
      {
        spFactory.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
        Instance = spInspectable.ptr_->QueryInterface(
                     spInspectable.ptr_,
                     &GUID_a8dcd6f2_ff63_4795_890c_71de22b30be7,
                     (void **)&spFactory);
        if ( Instance >= 0 )
        {
          v6 = spFactory.ptr_;
          spFactory.ptr_ = 0LL;
          *ppFactory = v6;
          v7 = spRuntimeBroker.ptr_;
          spRuntimeBroker.ptr_ = 0LL;
          *ppRuntimeBroker = v7;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactory);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRuntimeBroker);
  return (unsigned int)Instance;
}
