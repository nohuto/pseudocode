/*
 * XREFs of ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x1804D4AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x1804D49A4 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 */

CLibrarySaveOperation *__fastcall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        char a2)
{
  CLibrarySaveOperation::~CLibrarySaveOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
