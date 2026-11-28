/*
 * XREFs of SetThreadUILanguage @ 0x1800109A0
 * Callers:
 *     <none>
 * Callees:
 *     ResetThreadUIPreferredLanguage @ 0x180010780 (ResetThreadUIPreferredLanguage.c)
 *     GetThreadUILanguage @ 0x180010BE0 (GetThreadUILanguage.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  LANGID ThreadUILanguage; // di
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  unsigned int v6; // edi
  char *v7; // rcx
  unsigned int v8; // eax
  __int16 v9; // ax
  NTSTATUS v10; // eax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h] BYREF
  _WORD v13[3]; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+2Eh] [rbp-2Ah] BYREF
  __int16 v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+32h] [rbp-26h]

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
LABEL_20:
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_5;
  }
  v6 = LangId;
  v12 = LangId;
  v11 = 0;
  v4 = 2;
  if ( !NlsValidateLocale(&v12, 0LL) )
    goto LABEL_20;
  v15 = 0;
  v7 = &v14;
  do
  {
    v8 = v6 & 0xF;
    if ( v8 >= 0xA )
      v9 = v8 + 55;
    else
      v9 = v8 + 48;
    *(_WORD *)v7 = v9;
    v7 -= 2;
    v6 >>= 4;
  }
  while ( v7 >= (char *)v13 );
  if ( v6 )
    goto LABEL_19;
  v16 = 0;
  v10 = RtlSetThreadPreferredUILanguages(4LL, v13, &v11);
  v4 = RtlNtStatusToDosError(v10);
  if ( v4 )
    goto LABEL_20;
  if ( v11 != 1 )
    goto LABEL_19;
  ThreadUILanguage = LangId;
LABEL_4:
  if ( !ThreadUILanguage )
  {
LABEL_19:
    v4 = 1359;
    goto LABEL_20;
  }
LABEL_5:
  RtlSetLastWin32Error(v4);
  return ThreadUILanguage;
}
