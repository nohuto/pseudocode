/*
 * XREFs of ??_ECConnectedSearchShellService@@EEAAPEAXI@Z @ 0x18013A3B0
 * Callers:
 *     ??_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z @ 0x18006A810 (--_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x180137974 (--1CConnectedSearchShellService@@EEAA@XZ.c)
 */

CConnectedSearchShellService *__fastcall CConnectedSearchShellService::`vector deleting destructor'(
        CConnectedSearchShellService *this,
        char a2)
{
  CConnectedSearchShellService::~CConnectedSearchShellService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
