/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800463F4
 * Callers:
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180045BB8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180045EBC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180060AAC (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180060BC8 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z @ 0x180062064 (-CaseInsensitiveStartsWith@String@Common@@SAJPEBG0PEAH@Z.c)
 *     _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008F700 (_lambda_3cba297c5577590c6e7ef85b41f5b6a9_--operator().c)
 *     SetEventDescriptor @ 0x1800DE7C4 (SetEventDescriptor.c)
 *     ?SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800DF700 (-SetEventDescriptor@DependencyMiniRepository@ARI@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800E5784 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800EA140 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a1 )
  {
    v3 = a2;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0x80070057 : 0;
    if ( a3 )
    {
      if ( v3 )
        *a3 = a2 - v3;
      else
        *a3 = 0LL;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
