/*
 * XREFs of ?IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ @ 0x1803D6278
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DB694 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::UI::WindowsTip::IsSoftLandingFollowUIAEnabled(
        Windows::Internal::UI::WindowsTip *this)
{
  int v1; // eax
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v1 = dword_1805D7B00;
  if ( !dword_1805D7B00 )
  {
    v4 = 0;
    v3 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"SoftLandingFollowUIA",
           0x10010u,
           &v4,
           &v5,
           &v3) )
    {
      v1 = 2;
    }
    else
    {
      v1 = (v5 != 1) + 1;
    }
    dword_1805D7B00 = v1;
  }
  return v1 == 1;
}
