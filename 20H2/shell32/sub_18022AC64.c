/*
 * XREFs of sub_18022AC64 @ 0x18022AC64
 * Callers:
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 * Callees:
 *     sub_1800C4874 @ 0x1800C4874 (sub_1800C4874.c)
 *     sub_18022AC1C @ 0x18022AC1C (sub_18022AC1C.c)
 *     sub_18022ADAC @ 0x18022ADAC (sub_18022ADAC.c)
 */

__int64 __fastcall sub_18022AC64(__int64 a1, __int64 a2, int a3, WCHAR *a4, __int64 a5, const WCHAR **a6)
{
  const WCHAR *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax

  v9 = *a6;
  do
  {
    v10 = sub_18022ADAC(v9);
    v9 = (const WCHAR *)v10;
    if ( v10 )
    {
      a3 = sub_18022AC1C(a4, v11, a1, (v10 - a1) >> 1);
      if ( a3 < 0 )
        continue;
      a3 = sub_1800C4874(a4);
    }
    if ( a3 >= 0 )
      break;
  }
  while ( v9 && *v9 );
  result = (unsigned int)a3;
  *a6 = v9;
  return result;
}
