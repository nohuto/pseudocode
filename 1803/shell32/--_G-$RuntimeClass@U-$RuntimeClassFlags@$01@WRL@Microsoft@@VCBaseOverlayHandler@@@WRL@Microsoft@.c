/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18035D750
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x18035D6D0 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 */

CBaseOverlayHandler *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`scalar deleting destructor'(
        CBaseOverlayHandler *lpMem,
        char a2)
{
  *((_DWORD *)lpMem + 29) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
