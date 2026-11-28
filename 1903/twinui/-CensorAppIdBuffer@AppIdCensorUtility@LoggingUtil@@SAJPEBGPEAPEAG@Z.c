/*
 * XREFs of ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x1804181E8
 * Callers:
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x18041ADFC (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1800BDF20 (-CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1804182A4 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(
        const wchar_t *appId,
        wchar_t **censoredAppIdBuffer)
{
  unsigned int v2; // ebx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wchar_t *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *censoredAppIdBuffer = 0LL;
  if ( appId )
  {
    if ( FindStringOrdinal(0x100000u, appId, -1, LoggingUtil::c_edgeWebPinPrefix, 15, 0) < 0 )
    {
      v6 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(appId);
      cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&result, v6, 0xFFFFFFFFFFFFFFFFuLL);
      m_ptr = cotaskmem_string_nothrow->m_ptr;
      cotaskmem_string_nothrow->m_ptr = 0LL;
      *censoredAppIdBuffer = m_ptr;
      if ( result.m_ptr )
        CoTaskMemFree(result.m_ptr);
    }
    else
    {
      LoggingUtil::AppIdCensorUtility::CensorWebAppId(v5, appId, censoredAppIdBuffer);
    }
  }
  if ( !*censoredAppIdBuffer && appId )
    return (unsigned int)-2147467259;
  return v2;
}
