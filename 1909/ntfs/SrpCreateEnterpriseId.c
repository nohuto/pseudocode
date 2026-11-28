/*
 * XREFs of SrpCreateEnterpriseId @ 0x1C005E300
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C025AC70 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C005DA90 (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall SrpCreateEnterpriseId(PCWSTR SourceString, unsigned __int16 a2, _UNICODE_STRING **a3)
{
  unsigned int v3; // esi
  _UNICODE_STRING *v6; // r14
  USHORT v7; // bx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( !SourceString || !a2 )
    return 3221225485LL;
  *a3 = 0LL;
  v6 = (_UNICODE_STRING *)EnterpriseContextLibMemAlloc((unsigned int)a2 + 16);
  if ( v6 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7 = DestinationString.Length + 2;
    memset(&v6[1], 0, (unsigned __int16)(DestinationString.Length + 2));
    v6->Length = 0;
    v6->MaximumLength = v7;
    v6->Buffer = (PWCH)&v6[1];
    RtlCopyUnicodeString(v6, &DestinationString);
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
