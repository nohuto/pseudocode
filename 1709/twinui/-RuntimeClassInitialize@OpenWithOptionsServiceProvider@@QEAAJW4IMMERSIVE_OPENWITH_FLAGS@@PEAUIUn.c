/*
 * XREFs of ?RuntimeClassInitialize@OpenWithOptionsServiceProvider@@QEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEAUIUnknown@@PEBGK@Z @ 0x1801AB2D4
 * Callers:
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x18019DB78 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B1888 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OpenWithOptionsServiceProvider::RuntimeClassInitialize(
        OpenWithOptionsServiceProvider *this,
        IMMERSIVE_OPENWITH_FLAGS launchOptions,
        CPenWorkspaceExperienceManager *punkSite,
        const wchar_t *aumId,
        unsigned int pid)
{
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > result; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkSite, punkSite);
  this->m_openWithLaunchOptions = launchOptions;
  if ( aumId )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &result,
      aumId,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( !result.m_ptr )
    {
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0xBFCu, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    if ( &this->m_aumId != &result )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &this->m_aumId,
        result.m_ptr);
      result.m_ptr = 0LL;
    }
    if ( result.m_ptr )
      CoTaskMemFree(result.m_ptr);
  }
  this->m_pid = pid;
  return 0LL;
}
