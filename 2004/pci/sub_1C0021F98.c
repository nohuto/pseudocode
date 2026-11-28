/*
 * XREFs of sub_1C0021F98 @ 0x1C0021F98
 * Callers:
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C0067700 @ 0x1C0067700 (sub_1C0067700.c)
 * Callees:
 *     sub_1C0021D04 @ 0x1C0021D04 (sub_1C0021D04.c)
 *     sub_1C0021D48 @ 0x1C0021D48 (sub_1C0021D48.c)
 *     sub_1C0021EB4 @ 0x1C0021EB4 (sub_1C0021EB4.c)
 *     sub_1C00221E0 @ 0x1C00221E0 (sub_1C00221E0.c)
 *     sub_1C00222D4 @ 0x1C00222D4 (sub_1C00222D4.c)
 */

__int64 __fastcall sub_1C0021F98(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rdx

  LOBYTE(a3) = 1;
  result = sub_1C00221E0(BugCheckParameter1, a2, a3);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = 1;
    v7 = sub_1C00222D4(BugCheckParameter1, v5);
    if ( v7 >= 0 )
    {
      result = sub_1C0021EB4(BugCheckParameter1);
      v7 = result;
      if ( (int)result >= 0 )
        return result;
      sub_1C0021D04(BugCheckParameter1, v8);
      sub_1C0021D48(BugCheckParameter1);
    }
    else
    {
      sub_1C0021D04(BugCheckParameter1, v6);
    }
    return (unsigned int)v7;
  }
  return result;
}
