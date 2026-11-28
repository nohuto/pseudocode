/*
 * XREFs of ShowElevationPromptSuppressedError @ 0x18021C10C
 * Callers:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1802B33B4 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18039E730 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180216DE0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialog @ 0x18055A928 (TaskDialog.c)
 */

// Hidden C++ exception states: #wind=1
DWORD __fastcall ShowElevationPromptSuppressedError(HWND hwndOwner)
{
  DWORD result; // eax
  HINSTANCE v3; // rax
  HMODULE hLibModule; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  result = FormatMessageW(0x1000u, 0LL, 0x4ECu, 0x400u, Buffer, 0x104u, 0LL);
  if ( result )
  {
    hLibModule = 0LL;
    v3 = Shell32Instance::get(&hLibModule);
    result = TaskDialog(hwndOwner, v3, (PCWSTR)0x80C3, (PCWSTR)0x80C2, Buffer, 32, (PCWSTR)0xFFFE, 0LL);
    if ( hLibModule )
      return FreeLibrary(hLibModule);
  }
  return result;
}
