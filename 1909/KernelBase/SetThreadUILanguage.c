/*
 * XREFs of SetThreadUILanguage @ 0x180038540
 * Callers:
 *     <none>
 * Callees:
 *     ResetThreadUIPreferredLanguage @ 0x1800382FC (ResetThreadUIPreferredLanguage.c)
 *     GetThreadUILanguage @ 0x18003A7F0 (GetThreadUILanguage.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  LANGID ThreadUILanguage; // di
  NTSTATUS v3; // eax
  ULONG v4; // ebx
  unsigned int v6; // edi
  char *v7; // rdx
  unsigned int v8; // ecx
  NTSTATUS v9; // eax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h] BYREF
  _WORD v12[3]; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+2Eh] [rbp-2Ah] BYREF
  __int16 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+32h] [rbp-26h]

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
LABEL_17:
    ThreadUILanguage = GetThreadUILanguage();
    goto LABEL_5;
  }
  v6 = LangId;
  v11 = LangId;
  v10 = 0;
  v4 = 2;
  if ( !NlsValidateLocale(&v11, 0LL) )
    goto LABEL_17;
  v14 = 0;
  v7 = &v13;
  do
  {
    v8 = v6 & 0xF;
    v6 >>= 4;
    *(_WORD *)v7 = v8 + (v8 < 0xA ? 48 : 55);
    v7 -= 2;
  }
  while ( v7 >= (char *)v12 );
  if ( v6 )
    goto LABEL_16;
  v15 = 0;
  v9 = RtlSetThreadPreferredUILanguages(4LL, v12, &v10);
  v4 = RtlNtStatusToDosError(v9);
  if ( v4 )
    goto LABEL_17;
  if ( v10 != 1 )
    goto LABEL_16;
  ThreadUILanguage = LangId;
LABEL_4:
  if ( !ThreadUILanguage )
  {
LABEL_16:
    v4 = 1359;
    goto LABEL_17;
  }
LABEL_5:
  RtlSetLastWin32Error(v4);
  return ThreadUILanguage;
}
