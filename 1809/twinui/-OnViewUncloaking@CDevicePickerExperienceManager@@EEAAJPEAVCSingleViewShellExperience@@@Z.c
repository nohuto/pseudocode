/*
 * XREFs of ?OnViewUncloaking@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F3630
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewUncloaking(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  PVOID *v3; // rcx
  unsigned int v4; // ebx

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = *((_BYTE *)this + 56) == 0 ? 0x80004005 : 0;
  if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_d((__int64)v3[2], 0x1Du, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids, v4);
  return v4;
}
