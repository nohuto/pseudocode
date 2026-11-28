/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::_scalar_deleting_destructor_ @ 0x18043CD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::_scalar_deleting_destructor_(
        __int64 a1,
        _BOOL8 a2)
{
  bool v2; // di
  _BOOL8 v4; // rdx

  v2 = a2;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)(a1 + 16),
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)(a1 + 16),
    v4);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( v2 )
    operator delete((void *)a1);
  return a1;
}
