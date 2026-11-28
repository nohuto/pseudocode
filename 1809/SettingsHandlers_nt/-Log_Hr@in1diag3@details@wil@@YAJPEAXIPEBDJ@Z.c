/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800AD0DC
 * Callers:
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x1800250C0 (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180026650 (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003D100 (-GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180100E48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180207DD0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 *     _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x18022AE92 (_ImePrivateMode--IsExplicitPrivateModeEnabled_--_1_--catch$0.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18000FF10 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
  return v4;
}
