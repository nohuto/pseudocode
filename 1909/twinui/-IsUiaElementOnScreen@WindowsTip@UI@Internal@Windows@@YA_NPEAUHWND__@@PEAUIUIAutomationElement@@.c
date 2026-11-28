/*
 * XREFs of ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1803D6300
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803D6454 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803DF5C8 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(
        Windows::Internal::UI::WindowsTip *this,
        HWND a2,
        struct IUIAutomationElement *a3)
{
  char v4; // di
  HMONITOR v5; // rsi
  RECT rcSrc2; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-20h] BYREF

  v4 = 0;
  v5 = MonitorFromWindow((HWND)this, 2u);
  *(_QWORD *)&rcSrc2.left = 0LL;
  *(_QWORD *)&rcSrc2.right = 0LL;
  if ( (*(int (__fastcall **)(HWND, RECT *))(*(_QWORD *)a2 + 344LL))(a2, &rcSrc2) >= 0 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v5, &mi) )
      return IntersectRect(&rcDst, &mi.rcMonitor, &rcSrc2);
  }
  return v4;
}
