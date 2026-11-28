/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationTileInformation@@UIApplicationTileInformationPriv@@UIApplicationViewManifestInformation@@UIPersist@@UIPersistStream@@@WRL@Microsoft@@QAE@XZ @ 0x69BE462A
 * Callers:
 *     ??0CApplicationTileInformation@@QAE@XZ @ 0x69BE467F (--0CApplicationTileInformation@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = &IApplicationViewManifestInformation::`vftable';
  this[6] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::`vftable'{for `IApplicationTileInformationPriv'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewManifestInformation,IPersist,IPersistStream>'};
  this[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::`vftable'{for `IPersist'};
  this[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationTileInformation,IApplicationTileInformationPriv,IApplicationViewManifestInformation,IPersist,IPersistStream>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistStream>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
