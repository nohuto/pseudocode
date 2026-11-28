/*
 * XREFs of ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1800216D0
 * Callers:
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180021ACC (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180021B40 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayMode(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 264LL))(a2, &v6) >= 0 )
    *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == 5;
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
