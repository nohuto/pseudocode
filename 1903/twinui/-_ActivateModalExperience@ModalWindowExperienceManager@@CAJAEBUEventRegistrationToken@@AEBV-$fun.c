/*
 * XREFs of ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802D2354
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::Run @ 0x1802CE760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800AF0F0 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801491A8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ_JPEAPEAUIInspectable@@@Z1@Z @ 0x1802C6404 (--$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::_ActivateModalExperience(
        const EventRegistrationToken *experienceToken,
        const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *experienceActivationCall)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  IInspectable *v8; // r8
  HRESULT v9; // eax
  unsigned int v10; // edx
  std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *Impl; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> activationPropertySet; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v15[1] = -2LL;
  activationPropertySet.ptr_ = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v16.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&activationPropertySet);
  v5 = v4;
  if ( v4 >= 0 )
  {
    propertySetHelper.m_propSet.ptr_ = activationPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propertySetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &c_ExperienceTokenPropertyKey, v6);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<__int64>(
           &propertySetHelper,
           *(HSTRING__ **)(v7 + 24),
           v8,
           (HSTRING__ **)experienceToken->value);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v15[0] = activationPropertySet.ptr_;
      Impl = experienceActivationCall->_Impl;
      if ( !Impl )
        std::_Xbad_function_call();
      v9 = Impl->_Do_call(Impl, (Windows::Foundation::Collections::IPropertySet **)v15);
      v5 = v9;
      if ( v9 >= 0 )
        goto LABEL_10;
      v10 = 1813;
    }
    else
    {
      v10 = 1811;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v9);
LABEL_10:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x70Fu,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v4);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
  return v5;
}
