/*
 * XREFs of sub_18049E060 @ 0x18049E060
 * Callers:
 *     sub_18049DEF0 @ 0x18049DEF0 (sub_18049DEF0.c)
 * Callees:
 *     sub_18049B760 @ 0x18049B760 (sub_18049B760.c)
 */

__int64 __fastcall sub_18049E060(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  bool v11; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v11 = 0;
  result = 0LL;
  if ( a3 )
  {
    while ( (int)result >= 0 )
    {
      result = sub_18049B760(a1, a4, *a2, &v11);
      if ( (int)result >= 0 && v11 )
      {
        *a6 = 1;
        *a5 = v6;
        return result;
      }
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return result;
    }
  }
  return result;
}
