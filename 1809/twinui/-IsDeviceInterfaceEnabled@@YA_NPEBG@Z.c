/*
 * XREFs of ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x180371F4C
 * Callers:
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x180381A04 (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

bool __fastcall IsDeviceInterfaceEnabled(const unsigned __int16 *a1)
{
  char v1; // bl
  __int64 v2; // rax
  int v4; // [rsp+40h] [rbp-48h]

  v1 = 0;
  if ( (int)DevGetObjectProperties(1LL, a1, 0LL, 1LL) >= 0 && v4 == 1 && MEMORY[0x10] == 3 )
  {
    v2 = MEMORY[0] - *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1;
    if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1 )
      v2 = MEMORY[8] - *(_QWORD *)DEVPKEY_DeviceInterface_Enabled.fmtid.Data4;
    if ( !v2 && MEMORY[0x20] == 17 )
      return *MEMORY[0x28] == 0xFF;
  }
  return v1;
}
