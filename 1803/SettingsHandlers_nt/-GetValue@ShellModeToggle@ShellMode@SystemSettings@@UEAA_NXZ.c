/*
 * XREFs of ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x1800071B0
 * Callers:
 *     ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180007240 (-GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180007988 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::ShellMode::ShellModeToggle::GetValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  bool v4; // bl
  __int64 v5; // rcx
  int v7; // [rsp+48h] [rbp+10h] BYREF
  struct _GUID v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *(_QWORD *)&v8.Data1 = 0LL;
  if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
              (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &v8,
              a4) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&v8.Data1 + 24LL))(*(_QWORD *)&v8.Data1, &v7) >= 0 )
  {
    v4 = v7 == 1;
  }
  v5 = *(_QWORD *)&v8.Data1;
  if ( *(_QWORD *)&v8.Data1 )
  {
    *(_QWORD *)&v8.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
