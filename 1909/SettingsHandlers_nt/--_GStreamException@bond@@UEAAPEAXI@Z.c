/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x1800D5FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Exception@bond@@UEAA@XZ @ 0x1800D59D0 (--1Exception@bond@@UEAA@XZ.c)
 */

void **__fastcall bond::StreamException::`scalar deleting destructor'(void **this, char a2)
{
  bond::Exception::~Exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
