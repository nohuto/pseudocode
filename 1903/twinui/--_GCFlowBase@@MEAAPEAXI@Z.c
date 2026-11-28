/*
 * XREFs of ??_GCFlowBase@@MEAAPEAXI@Z @ 0x180390BA0
 * Callers:
 *     <none>
 * Callees:
 *     DllRelease @ 0x180111898 (DllRelease.c)
 */

CFlowBase *__fastcall CFlowBase::`scalar deleting destructor'(CFlowBase *this, char a2)
{
  this->__vftable = (CFlowBase_vtbl *)CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
