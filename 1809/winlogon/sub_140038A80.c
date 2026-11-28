/*
 * XREFs of sub_140038A80 @ 0x140038A80
 * Callers:
 *     sub_1400382EC @ 0x1400382EC (sub_1400382EC.c)
 * Callees:
 *     sub_140038B34 @ 0x140038B34 (sub_140038B34.c)
 */

__int64 __fastcall sub_140038A80(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _WORD *a6, __int64 a7)
{
  int v8; // r8d
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = a4;
  v8 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v8;
    goto LABEL_11;
  }
  v8 = 0;
  if ( a2 )
  {
    v11 = 0LL;
    v8 = sub_140038B34(a1, a2, &v11, a6, a7);
    if ( v8 >= 0 || (a2 & 0x7FFFFFFFFFFFFFFFLL) == 0 )
      return (unsigned int)v8;
LABEL_11:
    *a1 = 0;
    return (unsigned int)v8;
  }
  if ( *a6 )
    return (unsigned int)(a1 != 0LL ? -2147024774 : -2147024809);
  return (unsigned int)v8;
}
