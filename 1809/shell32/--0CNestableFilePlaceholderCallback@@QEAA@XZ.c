/*
 * XREFs of ??0CNestableFilePlaceholderCallback@@QEAA@XZ @ 0x180431FE4
 * Callers:
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x180431F1C (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180044BE4 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CNestableFilePlaceholderCallback *__fastcall CNestableFilePlaceholderCallback::CNestableFilePlaceholderCallback(
        CNestableFilePlaceholderCallback *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CNestableFilePlaceholderCallback *result; // rax

  *((_QWORD *)this + 1) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 2) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((CNestableFilePlaceholderCallback *)((char *)this + 24));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::`vftable'{for `IFilePlaceholderCallback'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::`vftable'{for `IFilePlaceholderOperationOutput'};
  *((_QWORD *)this + 3) = &CNestableFilePlaceholderCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 15) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CNestableFilePlaceholderCallback::`vftable'{for `IFilePlaceholderCallback'};
  *((_QWORD *)this + 1) = &CNestableFilePlaceholderCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &CNestableFilePlaceholderCallback::`vftable'{for `IFilePlaceholderOperationOutput'};
  *((_QWORD *)this + 3) = &CNestableFilePlaceholderCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 64), 0, 0);
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
