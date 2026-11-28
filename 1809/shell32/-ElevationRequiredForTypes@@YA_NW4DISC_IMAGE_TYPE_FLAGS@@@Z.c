/*
 * XREFs of ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180364EEC
 * Callers:
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180364DA8 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180366020 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?ElevationRequired@@YA_NXZ @ 0x180364E84 (-ElevationRequired@@YA_NXZ.c)
 */

char __fastcall ElevationRequiredForTypes(char a1)
{
  bool v1; // dl

  v1 = (a1 & 4) != 0;
  if ( (a1 & 4) == 0 && (a1 & 3) != 0 )
    return ElevationRequired();
  return v1;
}
