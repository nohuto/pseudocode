/*
 * XREFs of IPSecGetEspAlignMentSize @ 0x1C024361C
 * Callers:
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0237988 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1C0237A6C (IPSecGetSessionInformationFromEspAuthAndConfInfo.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C0237B44 (IPSecGetSessionInformationFromSa.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C02438B8 (IPSecValidateEspInboundOnInit.c)
 * Callees:
 *     IPSecIsOperationAesGcm @ 0x1C024A4F0 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecGetEspAlignMentSize(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rdx
  unsigned int v3; // eax

  v1 = 4;
  if ( a1 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1, 4LL) )
      return v1;
    v3 = (unsigned __int8)byte_1C0201259[48 * *(unsigned __int8 *)(v2 + 1)];
  }
  else
  {
    v3 = 1;
  }
  if ( v3 >= v1 )
    return v3;
  return v1;
}
