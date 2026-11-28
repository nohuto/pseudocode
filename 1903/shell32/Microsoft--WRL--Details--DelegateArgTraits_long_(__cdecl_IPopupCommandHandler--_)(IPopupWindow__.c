/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand___::_scalar_deleting_destructor_ @ 0x180022910
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
