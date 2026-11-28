/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch @ 0x18021A720
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18021A4B8 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch(
        __int64 a1,
        __int64 a2)
{
  _QWORD *PenAndInkSettings; // rax
  bool v4; // di
  __int64 v5; // rcx
  int v7; // ecx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  PenAndInkSettings = WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v11);
  v4 = (*(int (__fastcall **)(_QWORD, unsigned __int8 *))(*(_QWORD *)*PenAndInkSettings + 88LL))(
         *PenAndInkSettings,
         &v10) < 0;
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
    return 0;
  v7 = v10;
  v8 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == 3 )
  {
    *(_DWORD *)a2 = 1;
    v8 = 1;
  }
  if ( v8 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18021A7CCLL);
  }
  *(_DWORD *)(a2 + 4) = v7;
  *(_BYTE *)(a2 + 40) = 1;
  return 1;
}
