/*
 * XREFs of sub_1C000DA34 @ 0x1C000DA34
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000DA34(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-10h] BYREF
  __int64 v3; // [rsp+28h] [rbp-8h]
  int v4; // [rsp+40h] [rbp+10h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+18h] BYREF

  v4 = 0;
  v5 = &v2;
  result = EmClientRuleEvaluate(&unk_1C002ACB8, &v5, 1LL, &v4, a1, 8LL);
  if ( (int)result >= 0 )
  {
    result = EmClientRuleEvaluate(&unk_1C002ACA8, &v5, 1LL, &v4, v2, v3);
    if ( (int)result >= 0 )
    {
      result = EmClientRuleEvaluate(&unk_1C002AC98, &v5, 1LL, &v4, v2, v3);
      if ( (int)result >= 0 )
      {
        result = EmClientRuleEvaluate(&unk_1C002AC88, &v5, 1LL, &v4, v2, v3);
        if ( (int)result >= 0 )
        {
          result = EmClientRuleEvaluate(&unk_1C002AC78, &v5, 1LL, &v4, v2, v3);
          if ( (int)result >= 0 )
          {
            result = EmClientRuleEvaluate(&unk_1C002AC68, &v5, 1LL, &v4, v2, v3);
            if ( (int)result >= 0 )
            {
              if ( v4 == 2 )
                dword_1C0034400 |= 0x40u;
              if ( !byte_1C0035BEA )
              {
                result = EmClientRuleEvaluate(&qword_1C002AC58, &v5, 1LL, &v4, v2, v3);
                if ( (int)result < 0 )
                  return result;
                if ( v4 == 2 )
                  byte_1C0035BEA = 1;
              }
              if ( !byte_1C0035BE9 )
              {
                result = EmClientRuleEvaluate(&qword_1C002AC48, &v5, 1LL, &v4, v2, v3);
                if ( (int)result < 0 )
                  return result;
                if ( v4 == 2 )
                  byte_1C0035BE9 = 1;
              }
              if ( !byte_1C0034798 )
              {
                result = EmClientRuleEvaluate(&qword_1C002AC38, &v5, 1LL, &v4, v2, v3);
                if ( (int)result < 0 )
                  return result;
                if ( v4 == 2 )
                  byte_1C0034798 = 1;
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  return result;
}
