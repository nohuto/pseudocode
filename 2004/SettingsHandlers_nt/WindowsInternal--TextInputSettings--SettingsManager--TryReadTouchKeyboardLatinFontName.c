/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x18021BE30
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18021BCF8 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  bool v5; // bl
  __int64 v6; // rcx
  char *StringRawBuffer; // rdx
  int v8; // ecx
  __int64 v9; // rax
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  string = 0LL;
  v4 = *WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v13);
  WindowsDeleteString(string);
  string = 0LL;
  v5 = (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v4 + 72LL))(v4, &string) < 0;
  v6 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
LABEL_11:
    WindowsDeleteString(string);
    return 0;
  }
  else
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v8 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 2;
      v8 = 2;
    }
    if ( v8 != 2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x18021BF58LL);
    }
    if ( *(_WORD *)StringRawBuffer )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&StringRawBuffer[2 * v9] );
      v3 = v9;
    }
    try
    {
      std::wstring::assign((void **)(a2 + 8), StringRawBuffer, v3);
      *(_BYTE *)(a2 + 40) = 1;
      WindowsDeleteString(string);
      result = 1;
    }
    catch ( ... )
    {
      goto LABEL_11;
    }
  }
  return result;
}
