/*
 * XREFs of ??_GCRawInputProvider@@EEAAPEAXI@Z @ 0x18036209C
 * Callers:
 *     ??_ECRawInputProvider@@GBI@EAAPEAXI@Z @ 0x1800DA640 (--_ECRawInputProvider@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CRawInputProvider@@EEAA@XZ @ 0x180361F4C (--1CRawInputProvider@@EEAA@XZ.c)
 */

CRawInputProvider *__fastcall CRawInputProvider::`scalar deleting destructor'(CRawInputProvider *this, char a2)
{
  CRawInputProvider::~CRawInputProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
