/*
 * XREFs of ??_GCPrivacyUIController@@EEAAPEAXI@Z @ 0x180409F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x180409B58 (--1CPrivacyUIController@@EEAA@XZ.c)
 */

CPrivacyUIController *__fastcall CPrivacyUIController::`scalar deleting destructor'(
        CPrivacyUIController *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  CPrivacyUIController::~CPrivacyUIController(this, a2, a3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
