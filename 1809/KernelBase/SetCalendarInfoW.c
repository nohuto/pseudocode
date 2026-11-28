/*
 * XREFs of SetCalendarInfoW @ 0x1800C5A00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     GetCalendar @ 0x18003E0F0 (GetCalendar.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     GetCalendarNameForId @ 0x1800C4300 (GetCalendarNameForId.c)
 *     NlsGetEtwStringByteSize @ 0x1800C5138 (NlsGetEtwStringByteSize.c)
 *     SetTwoDigitYearInfo @ 0x1800C6CEC (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800C7610 (SetUserOverrideSparse.c)
 *     TouchRegValue @ 0x1800C78F4 (TouchRegValue.c)
 *     NlsEventDataDescCreate @ 0x1800CF4A0 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CF610 (NlsWriteEtwEvent.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetCalendarInfoW(LCID Locale, CALID Calendar, CALTYPE CalType, LPCWSTR lpCalData)
{
  unsigned __int16 *CalendarNameForId; // rsi
  LCID *v6; // r14
  int v7; // edi
  __int64 v8; // r8
  CALTYPE v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  DWORD v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // edi
  int EtwStringByteSize; // eax
  CALID v17; // [rsp+20h] [rbp-E0h] BYREF
  ULONG Value; // [rsp+28h] [rbp-D8h] BYREF
  LCID v19; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-A0h] BYREF
  LCID *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ch] [rbp-84h]
  CALID *v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  CALTYPE *v30; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+98h] [rbp-68h]
  int v32; // [rsp+9Ch] [rbp-64h]
  LPCWSTR v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  _BYTE v36[528]; // [rsp+B0h] [rbp-50h] BYREF
  CALTYPE v37; // [rsp+310h] [rbp+210h] BYREF

  v37 = CalType;
  v19 = Locale;
  v17 = Calendar;
  CalendarNameForId = 0LL;
  v6 = NlsValidateLocale(&v19, 0LL, *(__int64 *)&CalType);
  if ( !v6 )
    goto LABEL_20;
  if ( !lpCalData )
    goto LABEL_20;
  v7 = NlsStrLenW(lpCalData) + 1;
  v8 = GetCalendar((__int64)v6, v17);
  if ( !v8 )
    goto LABEL_20;
  v9 = v37;
  if ( (v37 & 0x4000000) != 0 )
  {
    CalendarNameForId = (unsigned __int16 *)GetCalendarNameForId(v17);
    if ( !CalendarNameForId )
      goto LABEL_20;
  }
  v37 = v9 & 0xBFFFFFFF;
  v10 = (v9 & 0xBFFFFFFF) - 48;
  if ( !v10 )
  {
    Value = *(unsigned __int16 *)(v8 + 2);
    if ( Value > 0x63 )
    {
      Value = 0;
      RtlInitUnicodeString(&DestinationString, lpCalData);
      RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
      if ( v7 <= 5 && Value - 99 <= 0x26AC )
      {
        v14 = SetTwoDigitYearInfo(v17, lpCalData, (unsigned int)v7);
        goto LABEL_17;
      }
    }
LABEL_20:
    v12 = 87;
    goto LABEL_21;
  }
  v11 = v10 - 67108821;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      v12 = 1004;
LABEL_21:
      SetLastError_0(v12);
      return 0;
    }
    v13 = L"Long Date";
  }
  else
  {
    v13 = L"Short Date";
  }
  v14 = SetUserOverrideSparse(CalendarNameForId, v13);
  TouchRegValue();
LABEL_17:
  if ( v14 )
  {
    NlsEventDataDescCreate(v22, 1LL, v20, 4LL);
    NlsEventDataDescCreate(v23, 0LL, v36, 520LL);
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v27 = &v17;
    v30 = &v37;
    v24 = v6;
    v25 = 4;
    v28 = 4;
    v31 = 4;
    v33 = lpCalData;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)lpCalData);
    v35 = 0;
    v34 = EtwStringByteSize;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_CALENDAR_INFO, 6LL, v22);
  }
  return v14;
}
