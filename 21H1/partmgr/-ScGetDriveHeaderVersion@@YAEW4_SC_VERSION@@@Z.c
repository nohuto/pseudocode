/*
 * XREFs of ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x1C0004D5C
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E45C (PmCreateSpacesMetadata.c)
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
