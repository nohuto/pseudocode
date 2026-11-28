/*
 * XREFs of sub_1C006FD84 @ 0x1C006FD84
 * Callers:
 *     sub_1C006FD24 @ 0x1C006FD24 (sub_1C006FD24.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C006FD84()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+10h] BYREF

  v1 = 1;
  result = EmClientQueryRuleState(&unk_1C002A3D0, &v1);
  if ( (int)result >= 0 )
  {
    if ( v1 == 2 )
      dword_1C0034400 |= 2u;
    result = EmClientQueryRuleState(&unk_1C002A3C0, &v1);
    if ( (int)result >= 0 )
    {
      if ( v1 == 2 )
        dword_1C0034400 |= 8u;
      result = EmClientQueryRuleState(&unk_1C002A3B0, &v1);
      if ( (int)result >= 0 )
      {
        if ( v1 == 2 )
          dword_1C0034400 |= 0x10u;
        result = EmClientQueryRuleState(&unk_1C002A3A0, &v1);
        if ( (int)result >= 0 )
        {
          if ( v1 == 2 )
            dword_1C0034400 |= 0x20u;
          result = EmClientQueryRuleState(&unk_1C002A390, &v1);
          if ( (int)result >= 0 )
          {
            if ( v1 == 2 )
              dword_1C0034400 |= 0x100u;
            result = EmClientQueryRuleState(&unk_1C002A380, &v1);
            if ( (int)result >= 0 )
            {
              if ( v1 == 2 )
                dword_1C0034400 |= 0x40u;
              return 0LL;
            }
          }
        }
      }
    }
  }
  return result;
}
