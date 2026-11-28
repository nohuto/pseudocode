/*
 * XREFs of ?ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z @ 0x180338A50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::ShouldBlockEnumeration(CPickerController *this, int *pfBlockEnumeration)
{
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *ptr; // r10
  IServiceProvider *v4; // rdx
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>_vtbl *v5; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>_vtbl **v6; // rcx
  char v8; // [rsp+40h] [rbp+8h] BYREF

  *pfBlockEnumeration = 0;
  ptr = this->_spVectorViewPickerFileTypes.ptr_;
  v4 = this->_spImmersiveShell.ptr_;
  if ( ptr )
  {
    v5 = ptr->__vftable;
    v6 = (Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>_vtbl **)this->_spVectorViewPickerFileTypes.ptr_;
  }
  else
  {
    v6 = (Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>_vtbl **)this->_viewFilterFactory._spVectorViewFileExtensions.ptr_;
    if ( !v6 )
      return 0LL;
    v5 = *v6;
  }
  if ( !((unsigned int (__fastcall *)(Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *>_vtbl **, IServiceProvider *, __int64, char *))v5->get_Size)(
          v6,
          v4,
          0x10000000LL,
          &v8) )
    *pfBlockEnumeration = 1;
  return 0LL;
}
