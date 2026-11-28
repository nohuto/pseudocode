/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICollectionEventSink@@UICollectionExternalEventSink@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69AA71FC
 * Callers:
 *     ??0CDeferredCollectionSink@@QAE@XZ @ 0x69AA72D7 (--0CDeferredCollectionSink@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x69905AD0 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  void *v2; // ecx

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 2));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[7] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICollectionEventSink,ICollectionExternalEventSink,Microsoft::WRL::FtmBase>::`vftable'{for `ICollectionExternalEventSink'};
  this[2] = &CDeferredCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
