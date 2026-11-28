/*
 * XREFs of ??_ECConnectedSearchShellService@@EEAAPEAXI@Z @ 0x18018B7AC
 * Callers:
 *     ??_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z @ 0x1800CFEF0 (--_ECConnectedSearchShellService@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x180188644 (--1CConnectedSearchShellService@@EEAA@XZ.c)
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
