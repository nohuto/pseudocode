/*
 * XREFs of __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$1 @ 0x1800EA977
 * Callers:
 *     <none>
 * Callees:
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_ @ 0x1800EA1B0 (wil--com_ptr_t__anonymous_namespace_--FodProgressHandler_wil--err_exception_policy_--_com_ptr_t_.c)
 */

__int64 __fastcall _anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(*(__int64 **)(a2 + 128));
  }
  return result;
}
