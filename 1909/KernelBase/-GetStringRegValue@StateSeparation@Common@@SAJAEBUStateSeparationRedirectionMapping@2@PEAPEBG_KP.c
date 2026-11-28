/*
 * XREFs of ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180045D38
 * Callers:
 *     GetAppModelVersion @ 0x180006680 (GetAppModelVersion.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180027288 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180046020 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180046180 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetStringRegValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        unsigned __int16 **a6)
{
  int RegKeyContainingValue; // ebx
  unsigned __int16 *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+40h] [rbp-18h]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            a1,
                            a2,
                            a3,
                            a4,
                            (unsigned int)a5,
                            (struct Common::RegistryKey *)&hKey);
  if ( RegKeyContainingValue >= 0 )
  {
    v12 = 0;
    v10 = 0LL;
    v11 = 0LL;
    RegKeyContainingValue = Common::RegistryKey::GetStringValue(
                              (Common::RegistryKey *)&hKey,
                              a4,
                              0xFFFFFFFFFFFFFFFFuLL,
                              (struct Common::StringBuffer *)&v10,
                              0LL);
    if ( RegKeyContainingValue < 0 )
    {
      v8 = v11;
    }
    else
    {
      v8 = 0LL;
      RegKeyContainingValue = 0;
      *a6 = v11;
    }
    if ( v8 )
      Common::GlobalHeap::Free(v8);
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)RegKeyContainingValue;
}
