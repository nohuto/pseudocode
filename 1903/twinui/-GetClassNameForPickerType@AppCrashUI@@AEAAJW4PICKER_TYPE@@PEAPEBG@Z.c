/*
 * XREFs of ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z @ 0x1803344B4
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180333E44 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppCrashUI::GetClassNameForPickerType(
        AppCrashUI *this,
        PICKER_TYPE pickerType,
        const wchar_t **className)
{
  int v3; // edx
  const wchar_t *v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( pickerType )
  {
    v3 = pickerType - 1;
    if ( v3 )
    {
      if ( v3 != 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x8Fu,
          "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
          -2147467259);
        return 2147500037LL;
      }
      v5 = L"CachedFileUpdater";
    }
    else
    {
      v5 = L"FileSavePicker";
    }
  }
  else
  {
    v5 = L"FileOpenPicker";
  }
  *className = v5;
  return 0LL;
}
