/*
 * XREFs of GetGlobalizationUserSettingsKind @ 0x180023A98
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     IsGlobalizationUserSettingsKeyRedirected @ 0x1800D28B0 (IsGlobalizationUserSettingsKeyRedirected.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserSettingsKind()
{
  unsigned int v0; // ecx
  BOOLEAN IsMultiSessionSku; // al

  if ( dword_180268698 )
  {
    return (unsigned int)dword_180268DB4;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v0 = dword_180268DB4;
    dword_180268698 = 1;
    if ( !IsMultiSessionSku )
      v0 = 1;
    dword_180268DB4 = v0;
  }
  return v0;
}
