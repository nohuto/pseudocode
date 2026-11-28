/*
 * XREFs of ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180026A3C
 * Callers:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180025780 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800269E8 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::Security::NtFreeUserSidString(PCWSTR SourceString, unsigned __int16 *a2)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    RtlFreeUnicodeString(&DestinationString);
  }
}
