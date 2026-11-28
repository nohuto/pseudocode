/*
 * XREFs of ??0BufferOverBlob@details@wil@@QEAA@XZ @ 0x180136CA8
 * Callers:
 *     ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x180135F0C (--$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bon.c)
 * Callees:
 *     ?AddRefCurrentModule@details@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005EE4C (-AddRefCurrentModule@details@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUH.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIBuffer@Streams@Storage@Windows@@UIWeakReferenceSource@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180136C10 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIBuffer@Streams@Storage@Windo.c)
 */

// Hidden C++ exception states: #wind=1
wil::details::BufferOverBlob *__fastcall wil::details::BufferOverBlob::BufferOverBlob(
        wil::details::BufferOverBlob *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::Streams::IBuffer,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::Streams::IBuffer,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>((__int64)this);
  *((_QWORD *)this + 8) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::Streams::IBuffer'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::Streams::IBufferByteAccess'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &wil::details::BufferOverBlob::`vftable'{for `Windows::Storage::Streams::IBuffer'};
  *((_QWORD *)this + 1) = &wil::details::BufferOverBlob::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &wil::details::BufferOverBlob::`vftable'{for `Windows::Storage::Streams::IBufferByteAccess'};
  *((_QWORD *)this + 3) = &wil::details::BufferOverBlob::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  wil::details::AddRefCurrentModule((_QWORD *)this + 9);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  return this;
}
