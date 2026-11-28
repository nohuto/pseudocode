/*
 * XREFs of ??_GCRunningTime@@UEAAPEAXI@Z @ 0x180256480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CRunningTime *__fastcall CRunningTime::`scalar deleting destructor'(CRunningTime *this, char a2)
{
  *(_QWORD *)this = &CRunningTime::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
