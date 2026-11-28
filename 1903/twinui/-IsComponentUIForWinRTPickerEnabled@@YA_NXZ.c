/*
 * XREFs of ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x1803193BC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsComponentUIForWinRTPickerEnabled()
{
  TRIBIT v0; // eax
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse;
  if ( `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse == TRIBIT_UNDEFINED )
  {
    type = 0;
    dataByteCount = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"ComponentUIForWinRTPicker",
           0x10010u,
           &type,
           &data,
           &dataByteCount) )
    {
      v0 = TRIBIT_FALSE;
    }
    else
    {
      v0 = (data != 1) + 1;
    }
    `IsComponentUIForWinRTPickerEnabled'::`2'::s_shouldUse = v0;
  }
  return v0 == TRIBIT_TRUE;
}
