/*
 * XREFs of ReadSettingsCache @ 0x1800074C8
 * Callers:
 *     NlsUpdateCacheInfo @ 0x18000A3B0 (NlsUpdateCacheInfo.c)
 * Callees:
 *     QueryStringValue @ 0x180007480 (QueryStringValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

NTSTATUS __fastcall ReadSettingsCache(wchar_t *a1, void *a2)
{
  wchar_t *v2; // rdi
  wchar_t *v3; // r14
  wchar_t *v4; // r15
  wchar_t *v5; // r12
  wchar_t *v6; // rsi
  NTSTATUS result; // eax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int16 v13; // ax
  int v14; // ecx
  wchar_t *v15; // r8
  wchar_t v16; // ax
  _UNICODE_STRING *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r9
  rsize_t MaxCount; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *Source; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v25[48]; // [rsp+80h] [rbp-80h] BYREF

  ObjectAttributes.RootDirectory = a2;
  KeyHandle = 0LL;
  a1[965] = -1;
  v2 = a1 + 703;
  a1[702] = -1;
  v3 = a1 + 708;
  a1[707] = -1;
  v4 = a1 + 789;
  a1[788] = -1;
  v5 = a1 + 870;
  a1[869] = -1;
  v6 = a1 + 951;
  a1[950] = -1;
  Handle = 0LL;
  ObjectAttributes.Length = 48;
  a1[703] = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ExplicitSettingsKey;
  a1[708] = 0;
  a1[789] = 0;
  a1[870] = 0;
  a1[951] = 0;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( (unsigned int)QueryStringValue(KeyHandle, (_UNICODE_STRING *)&Currencies, v25, v9, &Source, (ULONG *)&MaxCount)
      && (unsigned int)MaxCount >= 3 )
    {
      if ( wcsncpy_s(v2, 4uLL, Source, 3uLL) )
      {
        v13 = -1;
        *v2 = 0;
      }
      else
      {
        v13 = 3;
      }
      a1[702] = v13;
    }
    if ( (unsigned int)QueryStringValue(KeyHandle, (_UNICODE_STRING *)L"\"$", v25, v10, &Source, (ULONG *)&MaxCount) )
    {
      v14 = MaxCount;
      if ( (unsigned int)MaxCount >= 2 )
      {
        v15 = Source;
        v16 = *Source - 48;
        a1[965] = v16;
        if ( v16 > 0xAu )
          a1[965] = -1;
        if ( wcsncpy_s(v6, 0xEuLL, v15 + 1, (unsigned int)(v14 - 1)) )
        {
          a1[950] = -1;
          *v6 = 0;
        }
        else
        {
          a1[950] = MaxCount - 1;
        }
      }
    }
    if ( (unsigned int)QueryStringValue(KeyHandle, (_UNICODE_STRING *)&ClockType, v25, v11, &Source, (ULONG *)&MaxCount)
      && (unsigned int)MaxCount >= 4 )
    {
      v17 = (_UNICODE_STRING *)&Clock24HrKey;
      if ( *Source == 49 )
        v17 = (_UNICODE_STRING *)&Clock12HrKey;
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = v17;
      if ( NtOpenKey(&Handle, 1u, &ObjectAttributes) >= 0 )
      {
        if ( (unsigned int)QueryStringValue(
                             Handle,
                             (_UNICODE_STRING *)&ShortTime,
                             v25,
                             v18,
                             &Source,
                             (ULONG *)&MaxCount)
          && (unsigned int)MaxCount >= 2 )
        {
          if ( wcsncpy_s(v3, 0x50uLL, Source, (unsigned int)MaxCount) )
          {
            a1[707] = -1;
            *v3 = 0;
          }
          else
          {
            a1[707] = MaxCount;
          }
        }
        if ( (unsigned int)QueryStringValue(Handle, (_UNICODE_STRING *)&LongTime, v25, v19, &Source, (ULONG *)&MaxCount)
          && (unsigned int)MaxCount >= 3 )
        {
          if ( wcsncpy_s(v4, 0x50uLL, Source, (unsigned int)MaxCount) )
          {
            a1[788] = -1;
            *v4 = 0;
          }
          else
          {
            a1[788] = MaxCount;
          }
        }
        NtClose(Handle);
        Handle = 0LL;
      }
    }
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&GregorianKey;
    ObjectAttributes.RootDirectory = KeyHandle;
    result = NtOpenKey(&Handle, 1u, &ObjectAttributes);
    if ( result >= 0 )
    {
      result = QueryStringValue(Handle, (_UNICODE_STRING *)&ShortDate, v25, v12, &Source, (ULONG *)&MaxCount);
      if ( result )
      {
        if ( (unsigned int)MaxCount >= 2 )
        {
          if ( wcsncpy_s(v5, 0x50uLL, Source, (unsigned int)MaxCount) )
          {
            result = 0xFFFF;
            *v5 = 0;
          }
          else
          {
            result = (unsigned __int16)MaxCount;
          }
          a1[869] = result;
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
