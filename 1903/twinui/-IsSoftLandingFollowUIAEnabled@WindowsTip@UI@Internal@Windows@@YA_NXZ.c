/*
 * XREFs of ?IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ @ 0x1803D10E8
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803D6504 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::UI::WindowsTip::IsSoftLandingFollowUIAEnabled()
{
  TRIBIT v0; // eax
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = s_shouldUse;
  if ( s_shouldUse == TRIBIT_UNDEFINED )
  {
    type = 0;
    dataByteCount = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"SoftLandingFollowUIA",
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
    s_shouldUse = v0;
  }
  return v0 == TRIBIT_TRUE;
}
