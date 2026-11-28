/*
 * XREFs of ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180439AE4
 * Callers:
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180439524 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetWindowsSearchCommandObj(const _GUID *ppv, IUnknown **riid)
{
  HRESULT v3; // ebx
  IDBCreateCommand *ptr; // rcx
  Microsoft::WRL::ComPtr<IDBInitialize> spdbi; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IDBCreateCommand> spdbcc; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IDBCreateSession> spdbcs; // [rsp+40h] [rbp-20h] BYREF
  _GUID clsidWindowsSearch; // [rsp+48h] [rbp-18h] BYREF

  *riid = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsidWindowsSearch);
  if ( v3 >= 0 )
  {
    spdbi.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spdbi);
    v3 = CoCreateInstance(
           &clsidWindowsSearch,
           0LL,
           1u,
           &GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d,
           (LPVOID *)&spdbi.ptr_);
    if ( v3 >= 0 )
    {
      v3 = spdbi.ptr_->Initialize(spdbi.ptr_);
      if ( v3 >= 0 )
      {
        spdbcs.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spdbcs);
        v3 = spdbi.ptr_->QueryInterface(spdbi.ptr_, &GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d, (void **)&spdbcs);
        if ( v3 >= 0 )
        {
          spdbcc.ptr_ = 0LL;
          v3 = spdbcs.ptr_->CreateSession(
                 spdbcs.ptr_,
                 0LL,
                 &GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 (IUnknown **)&spdbcc);
          if ( v3 >= 0 )
            v3 = spdbcc.ptr_->CreateCommand(spdbcc.ptr_, 0LL, &GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d, riid);
          ptr = spdbcc.ptr_;
          if ( spdbcc.ptr_ )
          {
            spdbcc.ptr_ = 0LL;
            ptr->Release(ptr);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spdbcs);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spdbi);
  }
  return (unsigned int)v3;
}
