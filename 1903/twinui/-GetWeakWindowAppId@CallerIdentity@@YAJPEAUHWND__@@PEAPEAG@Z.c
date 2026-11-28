/*
 * XREFs of ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18000C84C
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CallerIdentity::GetWeakWindowAppId(HWND window, wchar_t **value)
{
  ATOM PropW; // ax
  UINT AtomNameW; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wchar_t *m_ptr; // rdx
  wchar_t *v7; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+20h] [rbp-228h] BYREF
  wchar_t buffer[256]; // [rsp+30h] [rbp-218h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]

  *value = 0LL;
  PropW = (unsigned __int16)GetPropW(window, L"{9F4C2855-9F79-4B39-A8D0-E1D42DE1D5F3} 5");
  if ( !PropW )
    return 0LL;
  AtomNameW = GlobalGetAtomNameW(PropW, buffer, 256);
  if ( !AtomNameW )
    return 0LL;
  cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&result, buffer, AtomNameW);
  m_ptr = cotaskmem_string_nothrow->m_ptr;
  cotaskmem_string_nothrow->m_ptr = 0LL;
  v7 = result.m_ptr;
  *value = m_ptr;
  if ( v7 )
  {
    CoTaskMemFree(v7);
    m_ptr = *value;
  }
  if ( m_ptr )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x5Fu,
    "onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
    -2147024882);
  return 2147942414LL;
}
