/*
 * XREFs of sub_18040E7BC @ 0x18040E7BC
 * Callers:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 *     sub_18040D75C @ 0x18040D75C (sub_18040D75C.c)
 * Callees:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_18055FCEC @ 0x18055FCEC (sub_18055FCEC.c)
 *     sub_18055FD5C @ 0x18055FD5C (sub_18055FD5C.c)
 */

__int64 __fastcall sub_18040E7BC(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 264);
  *(_DWORD *)(a1 + 264) = a2;
  if ( a2 != (_DWORD)result && (a2 == 2 || (_DWORD)result == 2) )
  {
    result = sub_18055FCEC(a1, qword_1806DA140);
    if ( result )
    {
      result = sub_18055FD5C(result, qword_1806DA050);
      if ( result )
        return sub_1800281D8(result, 0, 0);
    }
  }
  return result;
}
