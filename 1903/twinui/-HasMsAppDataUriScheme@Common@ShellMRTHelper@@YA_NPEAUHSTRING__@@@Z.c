/*
 * XREFs of ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B1C
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803D2670 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ShellMRTHelper::Common::HasMsAppDataUriScheme(HSTRING path)
{
  const wchar_t *StringRawBuffer; // rax
  char v2; // bl
  unsigned int pathLength; // [rsp+48h] [rbp+10h] BYREF

  pathLength = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(path, &pathLength);
  if ( pathLength < 0xB )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 11, ShellMRTHelper::Common::c_msAppDataUriScheme, 11, 1) != 2 )
    return 0;
  return v2;
}
