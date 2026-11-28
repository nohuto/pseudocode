/*
 * XREFs of ?IsSoftLandingFollowUIAEnabled@@YA_NXZ @ 0x1803B9BF4
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BD2F8 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

bool IsSoftLandingFollowUIAEnabled(void)
{
  int v0; // eax
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_1805AF41C;
  if ( !dword_1805AF41C )
  {
    v3 = 0;
    v2 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"SoftLandingFollowUIA",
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
    dword_1805AF41C = v0;
  }
  return v0 == 1;
}
