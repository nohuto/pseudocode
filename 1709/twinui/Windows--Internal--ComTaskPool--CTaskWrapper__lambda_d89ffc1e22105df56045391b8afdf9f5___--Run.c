/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x1800A2000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F774 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run(
        __int64 a1)
{
  IObjectArray *ptr; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int v5; // edi
  unsigned int pcObjects; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v8; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+60h] [rbp+30h] BYREF

  v8.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(*(_QWORD *)(a1 + 16) + 176LL), &v8.ptr_) >= 0 )
  {
    ptr = v8.ptr_;
    GetCount = v8.ptr_->GetCount;
    if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    {
      Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v8.ptr_, &pcObjects);
    }
    else
    {
      Count = GetCount(v8.ptr_, &pcObjects);
      ptr = v8.ptr_;
    }
    if ( Count >= 0 )
    {
      v5 = 0;
      if ( pcObjects )
      {
        while ( 1 )
        {
          v9.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ptr->GetAt(ptr, v5, &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5, (void **)&v9.ptr_) >= 0 )
            ((void (__fastcall *)(ITaskService *, _QWORD, _QWORD))v9.ptr_->GetTypeInfoCount)(
              v9.ptr_,
              *(unsigned int *)(a1 + 40),
              *(_QWORD *)(a1 + 32));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          if ( ++v5 >= pcObjects )
            break;
          ptr = v8.ptr_;
        }
      }
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
}
