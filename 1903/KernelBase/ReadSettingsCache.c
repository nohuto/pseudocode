/*
 * XREFs of ReadSettingsCache @ 0x180078E6C
 * Callers:
 *     NlsUpdateCacheInfo @ 0x1800446B0 (NlsUpdateCacheInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     CalendarIdFromString @ 0x1800D1EB8 (CalendarIdFromString.c)
 *     QueryStringValue @ 0x1800D1F18 (QueryStringValue.c)
 */

int __fastcall ReadSettingsCache(wchar_t *a1, void *a2)
{
  int result; // eax
  wchar_t v4; // ax
  const WCHAR *v5; // rdx
  unsigned int MaxCount; // [rsp+30h] [rbp-D0h]
  wchar_t *Source; // [rsp+38h] [rbp-C8h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[192]; // [rsp+90h] [rbp-70h] BYREF

  ObjectAttributes.RootDirectory = a2;
  KeyHandle = 0LL;
  Handle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ExplicitSettingsKey;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( (unsigned int)QueryStringValue(KeyHandle, &Currencies, v12)
      && MaxCount >= 3
      && !wcsncpy_s(a1 + 703, 4uLL, Source, 3uLL) )
    {
      a1[702] = 3;
    }
    if ( (unsigned int)QueryStringValue(KeyHandle, &Calendar, v12) )
    {
      if ( MaxCount >= 4 )
      {
        v4 = CalendarIdFromString(Source);
        if ( v4 )
          a1[701] = v4;
      }
    }
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&GregorianKey;
    ObjectAttributes.RootDirectory = KeyHandle;
    if ( NtOpenKey(&Handle, 1u, &ObjectAttributes) >= 0 )
    {
      if ( (unsigned int)QueryStringValue(Handle, &ShortDate, v12) && MaxCount - 2 <= 0x4D )
      {
        if ( !wcsncpy_s(a1 + 708, 0x50uLL, Source, MaxCount) )
          a1[707] = MaxCount;
        if ( a1[701] == 1 && !wcsncpy_s(a1 + 433, 0x50uLL, Source, MaxCount) )
          a1[432] = MaxCount;
      }
      if ( (unsigned int)QueryStringValue(Handle, &LongDate, v12) && MaxCount - 3 <= 0x4C )
      {
        if ( !wcsncpy_s(a1 + 789, 0x50uLL, Source, MaxCount) )
          a1[788] = MaxCount;
        if ( a1[701] == 1 && !wcsncpy_s(a1 + 595, 0x50uLL, Source, MaxCount) )
          a1[594] = MaxCount;
      }
      NtClose(Handle);
      Handle = 0LL;
    }
    result = a1[701];
    if ( (_WORD)result != 1 )
    {
      if ( (unsigned __int16)result >= 0x18u )
      {
        v5 = &word_1801ADD88;
      }
      else
      {
        _mm_lfence();
        result = (unsigned __int16)result;
        v5 = (const WCHAR *)*((_QWORD *)&CalendarNames + (unsigned __int16)result);
      }
      if ( *v5 )
      {
        RtlInitUnicodeString(&DestinationString, v5);
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = KeyHandle;
        result = NtOpenKey(&Handle, 1u, &ObjectAttributes);
        if ( result >= 0 )
        {
          if ( (unsigned int)QueryStringValue(Handle, &ShortDate, v12)
            && MaxCount - 2 <= 0x4D
            && !wcsncpy_s(a1 + 433, 0x50uLL, Source, MaxCount) )
          {
            a1[432] = MaxCount;
          }
          if ( (unsigned int)QueryStringValue(Handle, &LongDate, v12)
            && MaxCount - 3 <= 0x4C
            && !wcsncpy_s(a1 + 595, 0x50uLL, Source, MaxCount) )
          {
            a1[594] = MaxCount;
          }
          result = NtClose(Handle);
          Handle = 0LL;
        }
      }
    }
    if ( KeyHandle )
      result = NtClose(KeyHandle);
    if ( Handle )
      return NtClose(Handle);
  }
  return result;
}
