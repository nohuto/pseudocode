/*
 * XREFs of ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180034E3C
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x180034CBC (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180333C10 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     <none>
 */

bool ForceHomeGroupAvailable(void)
{
  int v0; // eax

  v0 = dword_18067D67C;
  if ( !dword_18067D67C )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"ForceHomeGroupOn",
           0);
    dword_18067D67C = v0;
  }
  return v0 == 1;
}
