/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180087074
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x180086EF4 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18032DD90 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // eax

  v0 = dword_18067A258;
  if ( !dword_18067A258 )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"ForceHomeGroupOn",
           0);
    dword_18067A258 = v0;
  }
  return v0 == 1;
}
