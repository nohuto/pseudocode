/*
 * XREFs of ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180013FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000BE8C (--3@YAXPEAX@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180013D58 (--1ResultException@wil@@UEAA@XZ.c)
 */

wil::ResultException *__fastcall wil::ResultException::`scalar deleting destructor'(
        wil::ResultException *this,
        char a2)
{
  wil::ResultException::~ResultException(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
