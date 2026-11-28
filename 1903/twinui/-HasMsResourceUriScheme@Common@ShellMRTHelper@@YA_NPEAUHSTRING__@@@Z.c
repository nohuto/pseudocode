/*
 * XREFs of ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0BD4
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ShellMRTHelper::Common::HasMsResourceUriScheme(HSTRING string)
{
  const wchar_t *StringRawBuffer; // rax
  char v2; // bl
  unsigned int stringLength; // [rsp+48h] [rbp+10h] BYREF

  stringLength = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, &stringLength);
  if ( stringLength < 0xC )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, 12, ShellMRTHelper::Common::c_msResourceUriScheme, 12, 1) != 2 )
    return 0;
  return v2;
}
