/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHDC__@@P6GXUwindow_dc@wil@@@Z$1?close@23@SGX0@ZU?$integral_constant@I$0A@@wistd@@U23@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69D067A2
 * Callers:
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z @ 0x699A5E5A (--$invoke@P6GXUwindow_dc@wil@@@ZAAU12@@wistd@@YGX$$QAP6GXUwindow_dc@wil@@@ZAAU12@@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__stdcall *)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned int,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__stdcall *)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned int,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>(
        _DWORD *this)
{
  int result; // eax
  void *v2; // [esp+4h] [ebp-18h] BYREF
  _DWORD v3[2]; // [esp+8h] [ebp-14h] BYREF

  if ( *this )
  {
    v3[0] = *this;
    v3[1] = this[1];
    v2 = &wil::window_dc::close;
    return wistd::invoke<void (__stdcall *)(wil::window_dc),wil::window_dc &>(&v2, v3);
  }
  return result;
}
