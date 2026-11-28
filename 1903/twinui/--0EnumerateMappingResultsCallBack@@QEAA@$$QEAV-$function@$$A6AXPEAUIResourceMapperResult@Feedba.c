/*
 * XREFs of ??0EnumerateMappingResultsCallBack@@QEAA@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x1802479C8
 * Callers:
 *     ??$Make@VEnumerateMappingResultsCallBack@@V?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallBack@@@12@$$QEAV?$function@$$A6AXPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z@std@@@Z @ 0x1802478DC (--$Make@VEnumerateMappingResultsCallBack@@V-$function@$$A6AXPEAUIResourceMapperResult@Feedback@I.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnumerateMappingResultsCallBack::EnumerateMappingResultsCallBack(
        EnumerateMappingResultsCallBack *this,
        std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *callback)
{
  std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *Impl; // rcx
  _BOOL8 v5; // rdx

  this->refcount_ = 1;
  this->__vftable = (EnumerateMappingResultsCallBack_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumerateMappingResultsCallBack>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (EnumerateMappingResultsCallBack_vtbl *)EnumerateMappingResultsCallBack::`vftable';
  this->m_callback._Impl = 0LL;
  Impl = (std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback->_Impl;
  if ( Impl )
  {
    if ( Impl == (std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)callback )
    {
      this->m_callback._Impl = Impl->_Move(Impl, &this->m_callback);
      std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        callback,
        v5);
    }
    else
    {
      this->m_callback._Impl = Impl;
      callback->_Impl = 0LL;
    }
  }
}
