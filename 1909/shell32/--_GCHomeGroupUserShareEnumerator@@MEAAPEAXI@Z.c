/*
 * XREFs of ??_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z @ 0x180482490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x18048234C (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 */

CHomeGroupUserShareEnumerator *__fastcall CHomeGroupUserShareEnumerator::`scalar deleting destructor'(
        CHomeGroupUserShareEnumerator *this,
        char a2)
{
  CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
