/*
 * XREFs of GetGlobalizationUserSettingsKind @ 0x180038908
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     IsGlobalizationUserSettingsKeyRedirected @ 0x1800BB320 (IsGlobalizationUserSettingsKeyRedirected.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserSettingsKind()
{
  unsigned int v0; // ecx
  BOOLEAN IsMultiSessionSku; // al

  if ( dword_18023F6D0 )
  {
    return (unsigned int)dword_18023FEA8;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v0 = dword_18023FEA8;
    dword_18023F6D0 = 1;
    if ( !IsMultiSessionSku )
      v0 = 1;
    dword_18023FEA8 = v0;
  }
  return v0;
}
