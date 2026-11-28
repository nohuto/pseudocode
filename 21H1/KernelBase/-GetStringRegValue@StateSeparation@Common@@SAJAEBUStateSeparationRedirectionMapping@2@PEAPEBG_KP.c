/*
 * XREFs of ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800395A4
 * Callers:
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x1800167D4 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     GetAppModelVersion @ 0x1800EAA60 (GetAppModelVersion.c)
 * Callees:
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180039658 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180039930 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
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
  void *v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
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
    v11 = 0;
    v10 = 0LL;
    RegKeyContainingValue = Common::RegistryKey::GetStringValue(
                              (Common::RegistryKey *)&hKey,
                              a4,
                              0xFFFFFFFFFFFFFFFFuLL,
                              (struct Common::StringBuffer *)&v10,
                              0LL);
    if ( RegKeyContainingValue < 0 )
    {
      v8 = (void *)*((_QWORD *)&v10 + 1);
    }
    else
    {
      v8 = 0LL;
      RegKeyContainingValue = 0;
      *a6 = (unsigned __int16 *)*((_QWORD *)&v10 + 1);
    }
    if ( v8 )
      Common::GlobalHeap::Free(v8);
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)RegKeyContainingValue;
}
