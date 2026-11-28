/*
 * XREFs of ?IsLockdownMode@Policy@CreativeFramework@@YA_NXZ @ 0x180065D38
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180348880 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsLockdownMode(CreativeFramework::Policy *this)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v3) >= 0 )
    return v3 != 0;
  return v1;
}
