/*
 * XREFs of ??0CUpdateFilesResultArray@@QEAA@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x18031D99C
 * Callers:
 *     ??$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QEAPEAUIObjectArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x18031C774 (--$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFil.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CUpdateFilesResultArray::CUpdateFilesResultArray(__int64 a1, __int64 a2, _QWORD *a3)
{
  *(_QWORD *)a1 = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>::`vftable';
  *(_QWORD *)(a1 + 16) = &Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>::`vftable';
  *(_QWORD *)(a1 + 32) = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  *(_QWORD *)(a1 + 32) = &Windows::Foundation::Collections::IIterable<int>::`vftable';
  *(_QWORD *)(a1 + 48) = 1LL;
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable';
  *(_QWORD *)(a1 + 24) = &CUpdateFilesResultArray::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &CUpdateFilesResultArray::`vftable'{for `CThreadRefTaker'};
  *(_QWORD *)(a1 + 16) = &CUpdateFilesResultArray::`vftable'{for `Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  *(_QWORD *)(a1 + 24) = &CUpdateFilesResultArray::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(a1 + 32) = &CUpdateFilesResultArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  *(_QWORD *)(a1 + 56) = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 64) = *a3;
  *(_QWORD *)(a1 + 80) = a3[2];
  *(_QWORD *)(a1 + 72) = a3[1];
  *(_QWORD *)(a1 + 88) = a3[3];
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  a3[3] = 0LL;
  return a1;
}
