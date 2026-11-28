/*
 * XREFs of ??0FileSystemBindData@wil@@QEAA@XZ @ 0x1800B7378
 * Callers:
 *     ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B7230 (--$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Det.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

wil::FileSystemBindData *__fastcall wil::FileSystemBindData::FileSystemBindData(wil::FileSystemBindData *this)
{
  wil::FileSystemBindData *result; // rax

  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `IFileSystemBindData'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &wil::FileSystemBindData::`vftable'{for `IFileSystemBindData'};
  *((_QWORD *)this + 1) = &wil::FileSystemBindData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  result = this;
  *((_OWORD *)this + 39) = xmmword_1805D3A38;
  return result;
}
