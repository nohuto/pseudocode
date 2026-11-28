/*
 * XREFs of ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801CEAAC
 * Callers:
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801CE5FC (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801CE360 (--_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEA.c)
 *     ?Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801CED04 (-Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(
        HSTRING__ *extensionPointName,
        wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection> > *registrations)
{
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *value; // rcx
  CAutoHandle<HBITMAP__ *> *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // edx
  HRESULT v8; // r9d
  int v9; // eax
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *v10; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  value = registrations->__ptr_.__value_;
  registrations->__ptr_.__value_ = 0LL;
  if ( value )
    ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *, __int64))value->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection)(
      value,
      1LL);
  v5 = (CAutoHandle<HBITMAP__ *> *)operator new(0x10uLL, &std::nothrow);
  if ( v5 )
  {
    v5->_obj = (HBITMAP__ *)Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`vftable';
    Microsoft::WRL::WeakRef::WeakRef(v5 + 1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v6 = -2147024882;
    v7 = 322;
    v8 = -2147024882;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v8);
    goto LABEL_14;
  }
  v9 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::Initialize(
         (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *)v5,
         extensionPointName);
  v6 = v9;
  if ( v9 < 0 )
  {
    v8 = v9;
    v7 = 323;
    goto LABEL_10;
  }
  v10 = registrations->__ptr_.__value_;
  registrations->__ptr_.__value_ = (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *)v5;
  if ( v10 )
    ((void (__fastcall *)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection *, __int64))v10->~Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection)(
      v10,
      1LL);
  v6 = 0;
  v5 = 0LL;
LABEL_14:
  if ( v5 )
    Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`scalar deleting destructor'(
      (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *)v5,
      1);
  return v6;
}
