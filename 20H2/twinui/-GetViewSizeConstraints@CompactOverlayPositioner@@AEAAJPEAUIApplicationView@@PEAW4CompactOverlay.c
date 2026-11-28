/*
 * XREFs of ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017BDB8
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180179EBC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18017A78C (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017DB80 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetViewSizeConstraints(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *a3)
{
  int v6; // edi
  __int64 *v7; // rbx

  *(_DWORD *)a3 = 0;
  v6 = 0;
  v7 = (__int64 *)**((_QWORD **)this + 23);
  do
  {
    if ( v7 == *((__int64 **)this + 23) )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v7[2], a2) )
    {
      v6 = 1;
      *(_DWORD *)a3 = *((_DWORD *)v7 + 6);
    }
    v7 = (__int64 *)*v7;
  }
  while ( !v6 );
  return 0LL;
}
