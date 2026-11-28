/*
 * XREFs of ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18010F480
 * Callers:
 *     ??$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z @ 0x18010F08C (--$FormatName@DPEBD@ReservedForLocalUse@@YA_NPEBDIAEAIPEAD@Z.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x18010F19C (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z @ 0x18010F234 (--$FormatResourceId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEADPEA_N@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18010FF04 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801101C8 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801103EC (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801105A4 (-ParseApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid<char>(char a1)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned __int8)(a1 - 97) > 0x19u && (unsigned __int8)(a1 - 65) > 0x19u && (unsigned __int8)(a1 - 48) > 9u )
    return (unsigned __int8)(a1 - 45) <= 1u;
  return v1;
}
