/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD8C70
 * Callers:
 *     ??0CErrorOverlayHandler@@QAE@XZ @ 0x69BD8CEE (--0CErrorOverlayHandler@@QAE@XZ.c)
 *     ??0CSyncingOverlayHandler@@QAE@XZ @ 0x69BD8D82 (--0CSyncingOverlayHandler@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseOverlayHandler@@QAE@XZ @ 0x69BD8CA7 (--0CBaseOverlayHandler@@QAE@XZ.c)
 */

CBaseOverlayHandler *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(
        CBaseOverlayHandler *this)
{
  void *v2; // ecx

  CBaseOverlayHandler::CBaseOverlayHandler(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 16) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
