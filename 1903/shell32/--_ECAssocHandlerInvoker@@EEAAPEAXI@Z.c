/*
 * XREFs of ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x18025BF60
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@UEAAKXZ @ 0x18025D4A0 (-Release@CAssocHandlerInvoker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CAssocHandlerInvoker@@EEAA@XZ @ 0x18025BEB8 (--1CAssocHandlerInvoker@@EEAA@XZ.c)
 */

CAssocHandlerInvoker *__fastcall CAssocHandlerInvoker::`vector deleting destructor'(
        CAssocHandlerInvoker *this,
        char a2)
{
  CAssocHandlerInvoker::~CAssocHandlerInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
