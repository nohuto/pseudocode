/*
 * XREFs of ??_GEnumerateMappingResultsCallBack@@UEAAPEAXI@Z @ 0x180246850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

EnumerateMappingResultsCallBack *__fastcall EnumerateMappingResultsCallBack::`scalar deleting destructor'(
        EnumerateMappingResultsCallBack *this,
        __int64 a2)
{
  char v2; // di
  __int64 v4; // rdx

  v2 = a2;
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)this + 16,
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)this + 16,
    v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
