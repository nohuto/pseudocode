/*
 * XREFs of ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x1C00064A8
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 * Callees:
 *     <none>
 */

char __fastcall ScGetDriveHeaderVersion(int a1)
{
  if ( a1 <= 8 )
    return a1 > 0;
  else
    return 2;
}
