/*
 * XREFs of ??_GCByteStream@@UEAAPEAXI@Z @ 0x1801E2470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

CByteStream *__fastcall CByteStream::`scalar deleting destructor'(CByteStream *this, char a2)
{
  *(_QWORD *)this = &CByteStream::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
