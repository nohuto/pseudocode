/*
 * XREFs of ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800980B4
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800974C0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8460 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT.c)
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8560 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@C.c)
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8780 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::_GetParentVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnailParent **a3)
{
  struct IDCompThumbnailParent **v5; // rbx

  if ( a2 )
    return (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *))a2)(
             a2,
             &GUID_38a79386_a248_440a_a519_4ce1ec3f327c);
  v5 = (struct IDCompThumbnailParent **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 2);
  *a3 = *v5;
  return 0LL;
}
