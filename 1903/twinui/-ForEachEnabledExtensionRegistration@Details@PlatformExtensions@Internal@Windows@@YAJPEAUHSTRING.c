/*
 * XREFs of ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801CE5FC
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801D0CDC (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801D2310 (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CEAAC (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(
        HSTRING__ *extensionPointName,
        const wistd::function<long __cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)> *callback)
{
  HRESULT ExtensionRegistrationsForExtensionPoint; // eax
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *value; // rbx
  unsigned int v5; // edi
  unsigned int v6; // edx
  unsigned __int64 v7; // rsi
  HRESULT v8; // eax
  bool v9; // al
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *v10; // rcx
  wistd::__function::__base<long __cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)> *f; // rcx
  unsigned int v13; // edx
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *v14; // rcx
  wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration> > extensionRegistration; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 registrationCount; // [rsp+38h] [rbp-18h] BYREF
  bool *p_continueEnumeration; // [rsp+40h] [rbp-10h] BYREF
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *v18; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection> > registrations; // [rsp+80h] [rbp+30h] BYREF
  bool continueEnumeration; // [rsp+88h] [rbp+38h] BYREF

  registrations.__ptr_.__value_ = 0LL;
  ExtensionRegistrationsForExtensionPoint = Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(
                                              extensionPointName,
                                              &registrations);
  value = registrations.__ptr_.__value_;
  v5 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v6 = 333;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "internal\\onecoreuapshell\\inc\\platformextensiontools.h",
      ExtensionRegistrationsForExtensionPoint);
    goto LABEL_16;
  }
  ExtensionRegistrationsForExtensionPoint = registrations.__ptr_.__value_->GetCount(
                                              registrations.__ptr_.__value_,
                                              &registrationCount);
  v5 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v6 = 336;
    goto LABEL_5;
  }
  v7 = 0LL;
  if ( registrationCount )
  {
    while ( 1 )
    {
      extensionRegistration.__ptr_.__value_ = 0LL;
      v8 = value->GetAt(value, v7, &extensionRegistration);
      v5 = v8;
      if ( v8 < 0 )
        break;
      v9 = extensionRegistration.__ptr_.__value_->IsTestExtension(extensionRegistration.__ptr_.__value_);
      v10 = extensionRegistration.__ptr_.__value_;
      if ( !v9 )
      {
        extensionRegistration.__ptr_.__value_->GetVelocityFeatureId(extensionRegistration.__ptr_.__value_);
        f = callback->__f_;
        p_continueEnumeration = &continueEnumeration;
        v18 = extensionRegistration.__ptr_.__value_;
        LOBYTE(registrations.__ptr_.__value_) = 0;
        if ( !f )
          __fastfail(7u);
        v8 = f->operator()(
               f,
               (const Windows::Internal::PlatformExtensions::Details::ExtensionRegistration **)&v18,
               (bool *)&registrations,
               &p_continueEnumeration);
        v5 = v8;
        if ( v8 < 0 )
        {
          v13 = 370;
          goto LABEL_24;
        }
        v10 = extensionRegistration.__ptr_.__value_;
        if ( !continueEnumeration )
        {
          extensionRegistration.__ptr_.__value_ = 0LL;
          if ( v10 )
            ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *, __int64))v10->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration)(
              v10,
              1LL);
          goto LABEL_15;
        }
      }
      extensionRegistration.__ptr_.__value_ = 0LL;
      if ( v10 )
        ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *, __int64))v10->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration)(
          v10,
          1LL);
      if ( ++v7 >= registrationCount )
        goto LABEL_15;
    }
    v13 = 346;
LABEL_24:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v8);
    v14 = extensionRegistration.__ptr_.__value_;
    extensionRegistration.__ptr_.__value_ = 0LL;
    if ( v14 )
      ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration *, __int64))v14->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistration)(
        v14,
        1LL);
  }
  else
  {
LABEL_15:
    v5 = 0;
  }
LABEL_16:
  if ( value )
    ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *, __int64))value->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection)(
      value,
      1LL);
  return v5;
}
