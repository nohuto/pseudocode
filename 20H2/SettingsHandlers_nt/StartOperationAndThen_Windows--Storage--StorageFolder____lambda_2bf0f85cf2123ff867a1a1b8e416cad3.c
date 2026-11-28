/*
 * XREFs of StartOperationAndThen_Windows::Storage::StorageFolder____lambda_2bf0f85cf2123ff867a1a1b8e416cad3___ @ 0x18010F1E0
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010E610 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen_Windows::Storage::StorageFolder____lambda_2bf0f85cf2123ff867a1a1b8e416cad3___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rsi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  unsigned int v7; // ebx

  v3 = *a2;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v6 = 0LL;
  if ( v4 )
  {
    *v4 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    *((_DWORD *)v4 + 3) = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v5[2] = v3;
    *v5 = off_180276B78;
    v6 = v5;
  }
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 48LL))(a1, v6);
  else
    v7 = -2147024882;
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v7;
}
