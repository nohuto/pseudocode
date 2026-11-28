/*
 * XREFs of sub_180561A24 @ 0x180561A24
 * Callers:
 *     sub_18040CE74 @ 0x18040CE74 (sub_18040CE74.c)
 * Callees:
 *     sub_1805618E0 @ 0x1805618E0 (sub_1805618E0.c)
 *     sub_180561ACC @ 0x180561ACC (sub_180561ACC.c)
 *     sub_180561D0C @ 0x180561D0C (sub_180561D0C.c)
 *     sub_18056213C @ 0x18056213C (sub_18056213C.c)
 *     sub_180562538 @ 0x180562538 (sub_180562538.c)
 */

__int64 __fastcall sub_180561A24(unsigned __int16 a1, _DWORD *a2)
{
  __int64 result; // rax
  bool v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  if ( (unsigned int)sub_1805618E0(a1, &v5) || !v5 )
    return 0LL;
  result = sub_18056213C(a1, &v7);
  if ( !(_DWORD)result )
  {
    result = sub_180561D0C(v7, &v5);
    if ( !(_DWORD)result && v5 )
    {
      result = sub_180561ACC(v7, &v5);
      if ( !(_DWORD)result && v5 )
      {
        if ( v6 == 3 )
        {
          *a2 = 2;
        }
        else
        {
          result = sub_180562538(&v5);
          if ( !(_DWORD)result && v5 )
            *a2 = 1;
        }
      }
    }
  }
  return result;
}
