/*
 * XREFs of ??$FormatVersion@D@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAD@Z @ 0x1800E21F4
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800E28BC (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     ?RtlStringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1800E36A8 (-RtlStringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char __fastcall ReservedForLocalUse::FormatVersion<char>(unsigned __int16 *a1, unsigned int a2, _DWORD *a3, char *a4)
{
  __int64 v7; // rax

  if ( (int)RtlStringCchPrintfA(a4, a2, "%hu.%hu.%hu.%hu", a1[3], a1[2], a1[1], *a1) < 0 )
    return 0;
  v7 = -1LL;
  do
    ++v7;
  while ( a4[v7] );
  *a3 = v7;
  return 1;
}
