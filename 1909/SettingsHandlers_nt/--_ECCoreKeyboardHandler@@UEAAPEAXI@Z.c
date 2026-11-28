/*
 * XREFs of ??_ECCoreKeyboardHandler@@UEAAPEAXI@Z @ 0x18008FC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCoreKeyboardHandler@@UEAA@XZ @ 0x18008F780 (--1CCoreKeyboardHandler@@UEAA@XZ.c)
 */

CCoreKeyboardHandler *__fastcall CCoreKeyboardHandler::`vector deleting destructor'(
        CCoreKeyboardHandler *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CCoreKeyboardHandler::~CCoreKeyboardHandler(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
