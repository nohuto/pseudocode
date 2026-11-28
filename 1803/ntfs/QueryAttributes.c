/*
 * XREFs of QueryAttributes @ 0x1C0057A7C
 * Callers:
 *     QueryEnterpriseIds @ 0x1C0057C78 (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C0057D0C (QueryFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C0057728 (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  void *v6; // rsi
  ULONG v7; // r14d
  ULONG Length; // ebx
  int SecurityAttributesToken; // eax
  void *v10; // rcx
  unsigned int v11; // edi
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  v6 = 0LL;
  ReturnLength[0] = 0;
  *a3 = 0LL;
  v7 = a2 & 1;
  if ( (a2 & 1) != 0 )
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
  Length = v7 != 0 ? 100 : 16;
  if ( (a2 & 2) != 0 )
  {
    Length = v7 != 0 ? 252 : 168;
    RtlInitUnicodeString(&DestinationString[a2 & 1], L"EDP://EnterpriseIds");
    ++v7;
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    v6 = (void *)EnterpriseContextLibMemAlloc(Length);
    if ( !v6 )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(*a1, DestinationString, v7, v6, Length, ReturnLength);
    }
    else
    {
      v10 = (void *)a1[3];
      SecurityAttributesToken = v10
                              ? ZwQuerySecurityAttributesToken(v10, DestinationString, v7, v6, Length, ReturnLength)
                              : SeQuerySecurityAttributesTokenAccessInformation(
                                  a1[2],
                                  DestinationString,
                                  v7,
                                  v6,
                                  Length,
                                  ReturnLength);
    }
    v11 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_26;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(v6, 0);
    v6 = 0LL;
    v11 = 0;
LABEL_25:
    *a3 = v6;
    return v11;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_25;
LABEL_26:
  ExFreePoolWithTag(v6, 0);
  return v11;
}
