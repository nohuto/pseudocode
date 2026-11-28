/*
 * XREFs of ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001E0FC
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000D144 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180017774 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18001DED8 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800DB444 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     GetPackagePathOnVolume @ 0x1800E2760 (GetPackagePathOnVolume.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800E5330 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800E566C (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x1800E5B3C (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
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
    result = v3 == 0 ? 0xC000000D : 0;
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
    result = 3221225485LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
