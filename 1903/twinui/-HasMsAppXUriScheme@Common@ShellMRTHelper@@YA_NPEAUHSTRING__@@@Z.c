/*
 * XREFs of ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B78
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803D2670 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803D5D68 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ShellMRTHelper::Common::HasMsAppXUriScheme(HSTRING path)
{
  const wchar_t *StringRawBuffer; // rax
  char v2; // bl
  unsigned int pathLength; // [rsp+48h] [rbp+10h] BYREF

  pathLength = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(path, &pathLength);
  if ( pathLength < 8 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 8, ShellMRTHelper::Common::c_msAppXUriScheme, 8, 1) != 2 )
    return 0;
  return v2;
}
