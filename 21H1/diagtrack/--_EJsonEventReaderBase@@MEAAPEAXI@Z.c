/*
 * XREFs of ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x1802479F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801646F0 (--3@YAXPEAX@Z.c)
 */

JsonEventReaderBase *__fastcall JsonEventReaderBase::`vector deleting destructor'(JsonEventReaderBase *this, char a2)
{
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
