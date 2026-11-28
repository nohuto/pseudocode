/*
 * XREFs of ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18003C45C
 * Callers:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18003B804 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003C400 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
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
