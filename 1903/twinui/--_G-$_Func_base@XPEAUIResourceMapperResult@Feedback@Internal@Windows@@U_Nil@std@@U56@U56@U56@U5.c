/*
 * XREFs of ??_G?$_Func_base@XPEAUIResourceMapperResult@Feedback@Internal@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@UEAAPEAXI@Z @ 0x18018B470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *__fastcall std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`scalar deleting destructor'(
        std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *this,
        char a2)
{
  this->__vftable = (std::_Func_base<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>_vtbl *)std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
