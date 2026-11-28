/*
 * XREFs of ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x18045559C
 * Callers:
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x180454A64 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180454EA8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804555F4 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::_SlashToPound(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  unsigned __int16 v5; // dx

  result = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (_DWORD)v4 )
  {
    do
    {
      if ( (unsigned int)result >= 0x103 )
        break;
      v5 = *a1 == 92 ? 35 : *a1;
      ++a1;
      a2[(unsigned int)result] = v5;
      result = (unsigned int)(result + 1);
    }
    while ( (unsigned int)result < (unsigned int)v4 );
  }
  a2[(unsigned int)result] = 0;
  return result;
}
