/*
 * XREFs of sub_180424558 @ 0x180424558
 * Callers:
 *     sub_180424230 @ 0x180424230 (sub_180424230.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_180424008 @ 0x180424008 (sub_180424008.c)
 *     sub_180424068 @ 0x180424068 (sub_180424068.c)
 */

_QWORD *__fastcall sub_180424558(__int64 a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // rbx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp+18h]

  result = (_QWORD *)sub_18006DE60(a1, &v4);
  if ( (int)result >= 0 )
  {
    result = sub_180040F50(0x20uLL);
    v5 = result;
    v3 = result;
    if ( result )
    {
      *(_OWORD *)result = 0LL;
      *((_OWORD *)result + 1) = 0LL;
      result[2] = 0LL;
      result[3] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      result = (_QWORD *)sub_180424068(
                           v3,
                           v4,
                           *(_DWORD *)(a1 + 240),
                           *(const WCHAR **)(a1 + 248),
                           *(PCWSTR *)(a1 + 256));
      if ( (int)result < 0 )
        return sub_180424008(v3);
    }
  }
  return result;
}
