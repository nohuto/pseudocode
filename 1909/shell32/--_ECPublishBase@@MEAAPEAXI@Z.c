/*
 * XREFs of ??_ECPublishBase@@MEAAPEAXI@Z @ 0x180467700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x180467320 (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishBase *__fastcall CPublishBase::`vector deleting destructor'(CPublishBase *this, char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
