/*
 * XREFs of ??_GCBaseTreeWalkerCB@@MEAAPEAXI@Z @ 0x180457C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::`scalar deleting destructor'(CBaseTreeWalkerCB *this, char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
