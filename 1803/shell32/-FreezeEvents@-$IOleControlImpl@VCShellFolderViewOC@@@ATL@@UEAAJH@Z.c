/*
 * XREFs of ?FreezeEvents@?$IOleControlImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x180433A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleControlImpl<CShellFolderViewOC>::FreezeEvents(__int64 a1, int a2)
{
  __int64 v2; // r8

  v2 = a1 - 96;
  if ( !a1 )
    v2 = 160LL;
  *(_DWORD *)v2 += a2 != 0 ? 1 : -1;
  return 0LL;
}
