/*
 * XREFs of _lambda_b542264808e111648f3210504a05d1dd_::_lambda_b542264808e111648f3210504a05d1dd_ @ 0x18020B404
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C190 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_b542264808e111648f3210504a05d1dd_::_lambda_b542264808e111648f3210504a05d1dd_(
        const Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> *<spThis>,
        const Microsoft::WRL::ComPtr<IOSTaskCompletion> *<spTaskCompletion>,
        const Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *<processHandle>,
        __int64 a4)
{
  IOSTaskCompletion *ptr; // r10
  signed __int64 v7; // rax
  signed __int64 v8; // rtt

  ptr = <spTaskCompletion>->ptr_;
  <spThis>->ptr_ = (CDevicePickerExperienceManager *)<spTaskCompletion>->ptr_;
  if ( ptr )
  {
    v7 = (signed __int64)ptr[5].__vftable;
    while ( v7 >= 0 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr[5], v7 + 1, v7);
      if ( v8 == v7 )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v7 + 16));
  }
LABEL_7:
  <spThis>[1].ptr_ = (CDevicePickerExperienceManager *)<processHandle>->m_ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&<spThis>[1]);
  <spThis>[2].ptr_ = *(CDevicePickerExperienceManager **)a4;
  *(_QWORD *)a4 = 0LL;
  LOBYTE(<spThis>[3].ptr_) = 0;
  *(_BYTE *)(a4 + 8) = 1;
}
