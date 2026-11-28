/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1801F29B0
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1801F2E40 (-OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180092AB4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1801F2780 (-Close@CDevicePickerExperienceManager@@UEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(
        CDevicePickerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rax
  signed int LastError; // eax
  bool v6; // sf
  unsigned int v7; // ebx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 23);
  if ( v3 )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    if ( v4 )
    {
      if ( SetWindowLongPtrW(v4, -8, 0LL) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_12:
          if ( v6 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x14u,
              (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids,
              LastError);
          goto LABEL_16;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v6 = LastError < 0;
      goto LABEL_12;
    }
  }
LABEL_16:
  v7 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 160), a2);
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)((char *)this + 24));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v7);
  }
  return v7;
}
