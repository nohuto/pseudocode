/*
 * XREFs of FreeResolvedUserNameList @ 0x1802787C4
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x1802772E0 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 *     SHResolveUserNames @ 0x1802788C0 (SHResolveUserNames.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeResolvedUserNameList(LPVOID *pv)
{
  unsigned int i; // ebx

  if ( pv )
  {
    for ( i = 0; i < *(_DWORD *)pv; ++i )
      CoTaskMemFree(pv[2 * i + 2]);
    CoTaskMemFree(pv);
  }
}
