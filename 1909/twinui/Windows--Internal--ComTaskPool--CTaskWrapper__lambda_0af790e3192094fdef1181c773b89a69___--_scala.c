/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::_scalar_deleting_destructor_ @ 0x180442020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::_scalar_deleting_destructor_(
        _DWORD *a1,
        __int64 a2)
{
  char v2; // di
  __int64 v4; // rdx

  v2 = a2;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)(a1 + 4),
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)(a1 + 4),
    v4);
  a1[3] = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
