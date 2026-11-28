/*
 * XREFs of ?GetFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x1800D4EA0
 * Callers:
 *     ?GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z @ 0x180122B60 (-GetFlags@CPropertyControlBase@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFlags(CPropertyControlBase *this, int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}
