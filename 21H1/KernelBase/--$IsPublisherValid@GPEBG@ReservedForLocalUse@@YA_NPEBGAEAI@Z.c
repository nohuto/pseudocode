/*
 * XREFs of ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x18003EF10
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003DC50 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     VerifyPackagePublisher @ 0x180083E90 (VerifyPackagePublisher.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800ED500 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800EDB7C (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(
        _WORD *a1,
        unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d

  v2 = 0;
  if ( a1 )
  {
    *a2 = 0;
    if ( *a1 )
    {
      v3 = 0;
      while ( v3 < 0x2000 )
      {
        ++v3;
        ++a1;
        *a2 = v3;
        if ( !*a1 )
        {
          v2 = v3;
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      LOBYTE(v2) = v2 >= 3;
    }
  }
  return v2;
}
