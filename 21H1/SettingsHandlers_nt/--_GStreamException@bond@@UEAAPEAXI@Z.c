/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18004BCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall bond::StreamException::`scalar deleting destructor'(void **this, char a2)
{
  *this = &bond::StreamException::`vftable';
  if ( (unsigned __int64)this[6] >= 0x10 )
    operator delete(this[3]);
  this[5] = 0LL;
  this[6] = (void *)15;
  *((_BYTE *)this + 24) = 0;
  exception::~exception((exception *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
