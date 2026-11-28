/*
 * XREFs of SetThreadUILanguage @ 0x18001A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ResetThreadUIPreferredLanguage @ 0x18001A698 (ResetThreadUIPreferredLanguage.c)
 *     GetThreadUILanguage @ 0x18001AE10 (GetThreadUILanguage.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     NlsConvertIntegerToHexStringW @ 0x1800713CC (NlsConvertIntegerToHexStringW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  unsigned int v1; // esi
  LANGID ThreadUILanguage; // di
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  __int64 v6; // rdx
  NTSTATUS v7; // eax
  int v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+24h] [rbp-34h] BYREF
  _BYTE v10[10]; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+32h] [rbp-26h]

  v1 = LangId;
  ThreadUILanguage = 0;
  if ( !LangId )
  {
    v3 = ResetThreadUIPreferredLanguage();
    v4 = RtlNtStatusToDosError(v3);
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_3;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v4 = 50;
LABEL_3:
    if ( !v4 )
      goto LABEL_4;
LABEL_16:
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_5;
  }
  v8 = 0;
  v9 = LangId;
  if ( !NlsValidateLocale(&v9, 0LL) )
  {
    v4 = 2;
    goto LABEL_16;
  }
  if ( (unsigned int)NlsConvertIntegerToHexStringW(v1, v6, v10) != 1 )
    goto LABEL_13;
  v11 = 0;
  v7 = RtlSetThreadPreferredUILanguages(4LL, v10, &v8);
  v4 = RtlNtStatusToDosError(v7);
  if ( v4 )
    goto LABEL_16;
  if ( v8 != 1 )
    goto LABEL_13;
  ThreadUILanguage = v1;
LABEL_4:
  if ( !ThreadUILanguage )
  {
LABEL_13:
    v4 = 1359;
    goto LABEL_16;
  }
LABEL_5:
  RtlSetLastWin32Error(v4);
  return ThreadUILanguage;
}
