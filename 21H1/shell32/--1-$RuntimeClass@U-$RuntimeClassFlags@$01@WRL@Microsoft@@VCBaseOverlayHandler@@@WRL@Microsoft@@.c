/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UAE@XZ @ 0x69BD8DF9
 * Callers:
 *     ??0CErrorOverlayHandler@@QAE@XZ @ 0x69BD8CEE (--0CErrorOverlayHandler@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(
        CBaseOverlayHandler *this)
{
  *((_DWORD *)this + 16) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
}
