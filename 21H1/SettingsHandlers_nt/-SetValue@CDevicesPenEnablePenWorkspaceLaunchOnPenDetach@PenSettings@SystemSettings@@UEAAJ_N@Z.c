/*
 * XREFs of ?SetValue@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015A160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801599C4 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180159CB4 (-PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned __int32 v4; // eax
  int v5; // ebx
  _DWORD *v7; // rcx
  PenSettingsTelemetry *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  if ( v4 )
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x97B,
           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
           (const char *)v4);
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
    v7 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
    if ( v7 )
    {
      if ( *v7 )
      {
        PenSettingsTelemetry::Instance();
        PenSettingsTelemetry::PenWorkspaceAppLaunchOnPenDetachSettingChanged_(v8, a2);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
