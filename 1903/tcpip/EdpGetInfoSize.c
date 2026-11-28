/*
 * XREFs of EdpGetInfoSize @ 0x1C01BD264
 * Callers:
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01BC9BC (EdpAuditLogApplicationLearningNetwork.c)
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C01BCBD4 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpGetInfoSize(_WORD *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // [rsp+8h] [rbp+8h]

  if ( a1 )
  {
    v2 = 0x7FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v2;
    }
    while ( v2 );
    result = v2 == 0 ? 0x80070057 : 0;
    if ( v2 )
      v4 = 0x7FFFFFFF - v2;
    else
      v4 = 0LL;
  }
  else
  {
    v4 = v5;
    result = 2147942487LL;
  }
  if ( (int)result >= 0 )
  {
    if ( v4 + 1 >= v4 && is_mul_ok(v4 + 1, 2uLL) )
    {
      result = 0LL;
      *a2 = 2 * (v4 + 1);
    }
    else
    {
      return 2147942934LL;
    }
  }
  return result;
}
