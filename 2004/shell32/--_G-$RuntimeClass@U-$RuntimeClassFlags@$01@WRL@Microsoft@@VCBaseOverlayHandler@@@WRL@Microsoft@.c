/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803F2A60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1803F2A00 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 */

CBaseOverlayHandler *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`scalar deleting destructor'(
        CBaseOverlayHandler *a1,
        char a2)
{
  *((_DWORD *)a1 + 29) = -1073741823;
  CBaseOverlayHandler::~CBaseOverlayHandler(a1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x78);
  return a1;
}
