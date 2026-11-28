/*
 * XREFs of ??_ECImmersiveShellHookService@@EEAAPEAXI@Z @ 0x18037E05C
 * Callers:
 *     ??_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z @ 0x1800D8BB0 (--_ECImmersiveShellHookService@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x18037DEB8 (--1CImmersiveShellHookService@@EEAA@XZ.c)
 */

CImmersiveShellHookService *__fastcall CImmersiveShellHookService::`vector deleting destructor'(
        CImmersiveShellHookService *this,
        char a2)
{
  CImmersiveShellHookService::~CImmersiveShellHookService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
