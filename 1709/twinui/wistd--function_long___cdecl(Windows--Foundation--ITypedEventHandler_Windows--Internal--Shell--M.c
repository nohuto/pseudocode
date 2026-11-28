/*
 * XREFs of wistd::function_long___cdecl(Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64______ptr64)_::operator___lambda_c600a81deab10b294bf8caeba2e2671b___ @ 0x1802D2814
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x1802D2D54 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x1803DCE30 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *__fastcall wistd::function_long___cdecl_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64______ptr64__::operator___lambda_c600a81deab10b294bf8caeba2e2671b___(
        wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *_Func,
        Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs **a2)
{
  Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *v4; // rcx
  wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::MakeAsyncCallbackCopyArgs::__l2::<lambda_c600a81deab10b294bf8caeba2e2671b> *v5; // rdi

  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(_Func);
  v4 = 0LL;
  if ( _Func )
  {
    _Func->_Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_c600a81deab10b294bf8caeba2e2671b__0__wistd::details::function_allocator_wistd::_Func_class_long_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64______ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64______ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
    _Func->_Space._Pfn[1] = 0LL;
    if ( &_Func->_Space._Buffer[8] != (char *)a2 )
    {
      _Func->_Space._Pfn[1] = (void (__fastcall *)())*a2;
      *a2 = 0LL;
    }
    v5 = (wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::MakeAsyncCallbackCopyArgs::__l2::<lambda_c600a81deab10b294bf8caeba2e2671b> *)(a2 + 1);
    _Func->_Space._Pfn[2] = 0LL;
    if ( &_Func->_Space._Buffer[16] != (char *)v5 )
    {
      _Func->_Space._Pfn[2] = (void (__fastcall *)())v5-><makeCopyableResults_0>.copyableValue.ptr_;
      v5-><makeCopyableResults_0>.copyableValue.ptr_ = 0LL;
    }
    v4 = (Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *)_Func;
  }
  _Func->_Impl = (wistd::_Func_base<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)v4;
  return _Func;
}
