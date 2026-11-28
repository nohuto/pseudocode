/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1801B8624
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801B7958 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall LogAppxContactServiceQuerySQMData(const unsigned __int16 *a1, unsigned __int8 a2)
{
  int v2; // [rsp+30h] [rbp-38h] BYREF
  __int128 v3; // [rsp+34h] [rbp-34h]
  __int64 v4; // [rsp+44h] [rbp-24h]
  int v5; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0uLL;
  v4 = 0LL;
  v5 = 0;
  v2 = 16;
  if ( !a1 || !*a1 )
    a1 = L"(null)";
  HIDWORD(v3) = 16;
  *(_QWORD *)((char *)&v3 + 4) = a1;
  HIDWORD(v4) = a2 ^ 1;
  LODWORD(v3) = 2;
  LODWORD(v4) = 1;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, &v2, 0);
}
