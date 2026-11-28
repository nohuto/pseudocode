/*
 * XREFs of ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1801F2E40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1801F29B0 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnDismiss(
        CDevicePickerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  v3 = CDevicePickerExperienceManager::HideFlyout((CDevicePickerExperienceManager *)((char *)this - 16), a2);
  v4 = v3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v3);
  }
  return v4;
}
