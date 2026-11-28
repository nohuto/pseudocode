/*
 * XREFs of ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180014BF4
 * Callers:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000E8F4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18001520C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x1803B6FD8 (-AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z.c)
 *     ?_DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x1803BDC30 (-_DetermineNewSnapState@HotkeyHandler@@AEBA-AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1803BDDD8 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x1803BFEEC (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeHelpers::QueryTabletMode(_DWORD *CallbackContext, enum _TABLETMODESTATE *a2)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+40h] [rbp+8h] BYREF

  *CallbackContext = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         TabletModeHelpers::QueryTabletModeCallback,
         CallbackContext,
         0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\TabletModeHelpers.h",
      (const char *)v4,
      v6);
  return v4;
}
