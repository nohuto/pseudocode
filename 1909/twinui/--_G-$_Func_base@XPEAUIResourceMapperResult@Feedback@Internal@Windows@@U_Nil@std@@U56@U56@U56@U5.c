/*
 * XREFs of ??_G?$_Func_base@XPEAUIResourceMapperResult@Feedback@Internal@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@UEAAPEAXI@Z @ 0x18018A1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
