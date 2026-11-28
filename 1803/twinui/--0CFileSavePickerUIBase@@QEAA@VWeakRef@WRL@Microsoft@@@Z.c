/*
 * XREFs of ??0CFileSavePickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18028C110
 * Callers:
 *     ??0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18028C044 (--0CFileSavePickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18028C1BC (--0CFileSavePickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CFileSavePickerUIBase::CFileSavePickerUIBase(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)(a1 + 8) = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *(_QWORD *)a1 = &CFileSavePickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileSavePickerUI'};
  *(_QWORD *)(a1 + 8) = &CFileSavePickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IFileSavePickerEventSink>>'};
  *(_BYTE *)(a1 + 24) = 0;
  v4 = (__int64 *)(a1 + 32);
  *v4 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  *(_QWORD *)(a1 + 40) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
