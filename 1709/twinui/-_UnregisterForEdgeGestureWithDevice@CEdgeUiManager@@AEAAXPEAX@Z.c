/*
 * XREFs of ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1802342C0
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180036790 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180233B10 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x180037C84 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *hDevice)
{
  const tagEDGY_LOCATION *EdgyLocationFromIndexArray; // rdi
  unsigned __int64 v4; // r8
  tagEDGY_LOCATION *p_location; // r9
  tagEDGY_LOCATION v6; // edx
  tagEDGY_LISTENER rgListeners[4]; // [rsp+20h] [rbp-98h] BYREF

  EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(this);
  memset_0(rgListeners, 0, sizeof(rgListeners));
  v4 = 0LL;
  p_location = &rgListeners[0].location;
  do
  {
    *((_QWORD *)p_location - 2) = hDevice;
    v6 = EdgyLocationFromIndexArray[v4++];
    *p_location = v6;
    p_location += 8;
  }
  while ( v4 < 4 );
  UnregisterEdgy(4LL, rgListeners, v4, p_location);
}
