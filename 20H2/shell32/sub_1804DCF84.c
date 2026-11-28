/*
 * XREFs of sub_1804DCF84 @ 0x1804DCF84
 * Callers:
 *     sub_1804DB4B0 @ 0x1804DB4B0 (sub_1804DB4B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DF320 @ 0x1804DF320 (sub_1804DF320.c)
 *     sub_1804DF3E0 @ 0x1804DF3E0 (sub_1804DF3E0.c)
 */

HRESULT __fastcall sub_1804DCF84(__int64 a1, IStream *a2)
{
  unsigned int **v2; // rax
  __int64 v3; // r14
  unsigned int v4; // ebx
  unsigned int *v6; // rax
  HRESULT result; // eax
  unsigned int i; // edi
  unsigned int j; // edi
  __int128 v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh]
  __int16 v13; // [rsp+36h] [rbp-CAh]
  _BYTE v14[256]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = *(unsigned int ***)(a1 + 64);
  v3 = a1 + 48;
  v4 = 0;
  if ( v2 )
  {
    v6 = *v2;
    if ( v6 )
      v4 = *v6;
  }
  pv = v4;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    if ( (int)sub_1804DF3E0(v3, i, &v10) < 0 )
      v10 = 0LL;
    LOWORD(pv) = v10;
    HIWORD(pv) = WORD2(v10);
    v12 = WORD4(v10);
    v13 = WORD6(v10);
    result = IStream_Write(a2, &pv, 8u);
  }
  for ( j = 0; result >= 0 && j < v4; ++j )
  {
    result = sub_1804DF320(v3, j, v14);
    if ( result >= 0 )
      result = IStream_Write(a2, v14, 0x100u);
  }
  return result;
}
