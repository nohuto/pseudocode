/*
 * XREFs of ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x1802F8F5C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180333CB0 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool IsComponentUIForWinRTPickerEnabled(void)
{
  int v0; // eax
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse;
  if ( !`IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse )
  {
    v3 = 0;
    v2 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"ComponentUIForWinRTPicker",
           0x10010u,
           &v3,
           &v4,
           &v2) )
    {
      v0 = 2;
    }
    else
    {
      v0 = (v4 != 1) + 1;
    }
    `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse = v0;
  }
  return v0 == 1;
}
