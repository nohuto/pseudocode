/*
 * XREFs of PsmGetDynamicIdFromKey @ 0x180006990
 * Callers:
 *     <none>
 * Callees:
 *     PsmIsValidKey @ 0x1800689A0 (PsmIsValidKey.c)
 */

__int64 __fastcall PsmGetDynamicIdFromKey(wchar_t *Str, GUID *Guid)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (unsigned __int8)PsmIsValidKey() )
  {
    v5 = wcschr(Str, 0x23u);
    if ( v5 )
    {
      RtlInitUnicodeString(&DestinationString, v5 + 1);
      RtlGUIDFromString(&DestinationString, Guid);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073739510;
  }
  return v4;
}
