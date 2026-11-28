/*
 * XREFs of WriteRegistryFailureEvent @ 0x1800CE318
 * Callers:
 *     GetUserGeoID @ 0x180017430 (GetUserGeoID.c)
 *     OpenSortingKey @ 0x180018E70 (OpenSortingKey.c)
 *     CreateTransientLocales @ 0x18001AA18 (CreateTransientLocales.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     OpenRegistryInternationalKey @ 0x180044DE0 (OpenRegistryInternationalKey.c)
 *     OpenCodePageKey @ 0x18007F6F0 (OpenCodePageKey.c)
 *     OpenExtendedLocaleKey @ 0x18008213C (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180082304 (OpenCustomLocaleKey.c)
 *     SetTwoDigitYearInfo @ 0x1800C526C (SetTwoDigitYearInfo.c)
 *     OpenAltSortsKey @ 0x1800C6BD8 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800C6DCC (OpenLocaleKey.c)
 *     OpenJapaneseCalendarKey @ 0x1800CF1E4 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800CF3B0 (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800CFDE0 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     FormatMessageW @ 0x180036360 (FormatMessageW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800C36B8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x1800CDDE0 (NlsWriteEtwEvent.c)
 */

NTSTATUS __fastcall WriteRegistryFailureEvent(__int64 a1, int a2)
{
  NTSTATUS v2; // edx
  ULONG v3; // ebx
  const EVENT_DESCRIPTOR *v4; // rdx
  ULONG v5; // eax
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v8; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  int EtwStringByteSize; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  ULONG *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  WCHAR *v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  WCHAR Buffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v7 = a2;
  v9 = a1;
  EtwStringByteSize = NlsGetEtwStringByteSize(a1);
  v11 = 0;
  if ( v2 == 1073741833 )
  {
    v3 = 1;
    v4 = (const EVENT_DESCRIPTOR *)&NLS_ETW_EVENT_REG_KEY_OPEN_WARNING;
  }
  else
  {
    v5 = RtlNtStatusToDosError(v2);
    v8 = v5;
    v13 = 4LL;
    if ( v5 == 317 )
    {
      v3 = 2;
      v12 = (ULONG *)&v7;
      v4 = (const EVENT_DESCRIPTOR *)&NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_NTSTATUS;
    }
    else
    {
      v12 = &v8;
      v3 = 3;
      if ( !FormatMessageW(0x1000u, 0LL, v5, 0x400u, Buffer, 0x200u, 0LL) )
        Buffer[0] = 0;
      v14 = Buffer;
      v15 = NlsGetEtwStringByteSize((__int64)Buffer);
      v4 = (const EVENT_DESCRIPTOR *)&NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_WIN32_ERROR;
      v16 = 0;
    }
  }
  return NlsWriteEtwEvent(0LL, v4, v3, (_EVENT_DATA_DESCRIPTOR *)&v9);
}
