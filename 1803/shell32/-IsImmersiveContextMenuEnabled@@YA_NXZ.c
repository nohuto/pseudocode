/*
 * XREFs of ?IsImmersiveContextMenuEnabled@@YA_NXZ @ 0x18009BB64
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180070C68 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18018CBE8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool IsImmersiveContextMenuEnabled(void)
{
  int v0; // eax
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805FA614;
  if ( !dword_1805FA614 )
  {
    v3 = 0;
    v2 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"ImmersiveContextMenu",
           0x10010u,
           &v3,
           &v4,
           &v2) )
    {
      v0 = 1;
    }
    else
    {
      v0 = (v4 != 1) + 1;
    }
    dword_1805FA614 = v0;
  }
  return v0 == 1;
}
