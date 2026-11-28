/*
 * XREFs of sub_1800A6390 @ 0x1800A6390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A643C @ 0x1800A643C (sub_1800A643C.c)
 */

__int64 __fastcall sub_1800A6390(__int64 a1, const WCHAR *a2, char a3)
{
  __int64 result; // rax
  _WORD *v6; // rcx
  __int64 v7; // rdx
  char *v8; // rbx
  __int16 v9; // ax
  _WORD *v10; // rax

  result = 2147680261LL;
  if ( (a3 & 2) == 0 )
  {
    result = sub_1800A643C(a2, 7u);
    if ( (int)result >= 0 )
    {
      result = sub_1800A643C(a2, 6u);
      if ( (int)result >= 0 )
      {
        v6 = (_WORD *)(a1 + 56);
        v7 = 260LL;
        v8 = (char *)a2 - a1 - 56;
        do
        {
          if ( v7 == -2147483386 )
            break;
          v9 = *(_WORD *)((char *)v6 + (_QWORD)v8);
          if ( !v9 )
            break;
          *v6++ = v9;
          --v7;
        }
        while ( v7 );
        v10 = v6 - 1;
        if ( v7 )
          v10 = v6;
        *v10 = 0;
        return v7 == 0 ? 0x8007007A : 0;
      }
    }
  }
  return result;
}
