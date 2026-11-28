/*
 * XREFs of ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x180318E44
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x180315930 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803159D0 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BA6A8 (WPP_SF_.c)
 */

__int64 __fastcall _EnforceDefaultHandlerCannotAlsoBeNew(const unsigned __int16 *a1, struct IAutoplayHandlerList *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         a1,
         &v5) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_65818d28b5f93749b55f5f41bb7d46d1_Traceguids);
    }
    return (*(unsigned int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v5);
  }
  return v3;
}
