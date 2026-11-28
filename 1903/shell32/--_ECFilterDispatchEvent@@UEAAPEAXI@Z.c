/*
 * XREFs of ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x1804153E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x1804151B4 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

CFilterDispatchEvent *__fastcall CFilterDispatchEvent::`vector deleting destructor'(
        CFilterDispatchEvent *this,
        char a2)
{
  CFilterDispatchEvent::~CFilterDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
