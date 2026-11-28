/*
 * XREFs of ??_GCCscComTaskContext@@UEAAPEAXI@Z @ 0x1801A2760
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCscComTaskContext *__fastcall CCscComTaskContext::`scalar deleting destructor'(CCscComTaskContext *this, char a2)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
