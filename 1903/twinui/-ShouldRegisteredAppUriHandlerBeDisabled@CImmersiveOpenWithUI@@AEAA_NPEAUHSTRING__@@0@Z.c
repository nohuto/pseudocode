/*
 * XREFs of ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x18026FB40
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180273EE4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

char __fastcall CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(
        CImmersiveOpenWithUI *this,
        HSTRING selectedHost,
        HSTRING registeredHost)
{
  bool v5; // si
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v7; // rax
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  wchar_t *v10; // rdi
  wchar_t *m_ptr; // rbx
  int v12; // r14d
  int v13; // esi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > subdomainDelimiter; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *context; // [rsp+78h] [rbp+48h] BYREF

  subdomainDelimiter.m_ptr = (wchar_t *)this;
  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(registeredHost, 0LL);
  v7 = WindowsGetStringRawBuffer(selectedHost, 0LL);
  if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 1) == 2 )
    return 1;
  v8 = WindowsGetStringRawBuffer(selectedHost, 0LL);
  wil::make_cotaskmem_string_nothrow(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&context,
    v8,
    0xFFFFFFFFFFFFFFFFuLL);
  v9 = WindowsGetStringRawBuffer(registeredHost, 0LL);
  wil::make_cotaskmem_string_nothrow(&subdomainDelimiter, v9, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = context;
  m_ptr = subdomainDelimiter.m_ptr;
  if ( *context == 42 )
  {
    if ( *subdomainDelimiter.m_ptr == 42 )
    {
      v12 = 0;
      LODWORD(subdomainDelimiter.m_ptr) = 46;
      context = 0LL;
      while ( wcstok_s(v10, (const wchar_t *)&subdomainDelimiter, &context) )
        ++v12;
      v13 = 0;
      context = 0LL;
      while ( wcstok_s(m_ptr, (const wchar_t *)&subdomainDelimiter, &context) )
        ++v13;
      v5 = v13 >= v12;
    }
    else
    {
      v5 = 1;
    }
  }
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  CoTaskMemFree(v10);
  return v5;
}
