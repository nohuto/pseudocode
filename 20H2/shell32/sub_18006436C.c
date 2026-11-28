/*
 * XREFs of sub_18006436C @ 0x18006436C
 * Callers:
 *     sub_18006420C @ 0x18006420C (sub_18006420C.c)
 *     sub_180100C8C @ 0x180100C8C (sub_180100C8C.c)
 *     sub_180229CAC @ 0x180229CAC (sub_180229CAC.c)
 *     sub_18022A184 @ 0x18022A184 (sub_18022A184.c)
 * Callees:
 *     sub_1800643C4 @ 0x1800643C4 (sub_1800643C4.c)
 *     sub_1800C0A78 @ 0x1800C0A78 (sub_1800C0A78.c)
 */

__int64 __fastcall sub_18006436C(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_1800643C4(&v3) < 0 || v3 )
  {
    *(_DWORD *)(a1 + 8) = -2147024894;
    return 2147942402LL;
  }
  else
  {
    result = *(unsigned int *)(a1 + 8);
    if ( (_DWORD)result == -1 )
    {
      result = sub_1800C0A78(a1, -2147483647LL, a1);
      *(_DWORD *)(a1 + 8) = result;
    }
  }
  return result;
}
