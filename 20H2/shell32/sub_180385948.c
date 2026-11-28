/*
 * XREFs of sub_180385948 @ 0x180385948
 * Callers:
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_18033F79C @ 0x18033F79C (sub_18033F79C.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180385948(_DWORD *a1, unsigned int a2, unsigned __int16 a3)
{
  char v3; // r9
  __int64 result; // rax

  v3 = a3 ^ a2;
  if ( (((unsigned __int8)a3 ^ (unsigned __int8)a2) & 1) != 0 )
  {
    a1[326] = 2;
  }
  else
  {
    result = a2 & 1;
    a1[326] = result;
  }
  if ( (v3 & 2) != 0 )
  {
    a1[327] = 2;
  }
  else
  {
    result = ((unsigned __int8)a2 >> 1) & 1;
    a1[327] = result;
  }
  if ( (v3 & 0x20) != 0 )
  {
    a1[328] = 2;
  }
  else
  {
    result = ((unsigned __int8)a2 >> 5) & 1;
    a1[328] = result;
  }
  if ( ((a3 ^ (unsigned __int16)a2) & 0x2000) != 0 )
  {
    a1[329] = 2;
  }
  else
  {
    result = ((a2 >> 13) & 1) == 0;
    a1[329] = result;
  }
  if ( ((a3 ^ (unsigned __int16)a2) & 0x800) != 0 )
  {
    a1[330] = 2;
  }
  else
  {
    result = (a2 >> 11) & 1;
    a1[330] = result;
  }
  if ( ((a3 ^ (unsigned __int16)a2) & 0x4000) != 0 )
    a1[331] = 2;
  else
    a1[331] = (a2 >> 14) & 1;
  return result;
}
