/*
 * XREFs of ??_GEnumerateMappingResultsCallBack@@UEAAPEAXI@Z @ 0x180247AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

EnumerateMappingResultsCallBack *__fastcall EnumerateMappingResultsCallBack::`scalar deleting destructor'(
        EnumerateMappingResultsCallBack *this,
        _BOOL8 a2)
{
  bool v2; // di
  _BOOL8 v4; // rdx

  v2 = a2;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&this->m_callback,
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&this->m_callback,
    v4);
  this->refcount_ = -1073741823;
  if ( v2 )
    operator delete(this);
  return this;
}
