/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAA@XZ @ 0x1803F29EC
 * Callers:
 *     _CErrorOverlayHandler::CErrorOverlayHandler_::_1_::dtor$0 @ 0x1803F294B (_CErrorOverlayHandler--CErrorOverlayHandler_--_1_--dtor$0.c)
 *     _CSyncingOverlayHandler::CSyncingOverlayHandler_::_1_::dtor$0 @ 0x1803F29D7 (_CSyncingOverlayHandler--CSyncingOverlayHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>(
        CBaseOverlayHandler *a1)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(a1);
}
