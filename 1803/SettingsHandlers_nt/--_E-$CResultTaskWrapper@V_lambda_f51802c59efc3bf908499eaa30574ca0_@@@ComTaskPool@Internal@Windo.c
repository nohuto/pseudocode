/*
 * XREFs of ??_E?$CResultTaskWrapper@V_lambda_f51802c59efc3bf908499eaa30574ca0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180028CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f51802c59efc3bf908499eaa30574ca0_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
