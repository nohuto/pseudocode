/*
 * XREFs of sub_180031444 @ 0x180031444
 * Callers:
 *     sub_1800313D4 @ 0x1800313D4 (sub_1800313D4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180031444(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  _WORD *v3; // rdx
  __int16 v4; // ax
  _WORD *v5; // rax
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 1148;
  v2 = 32LL;
  v3 = (_WORD *)(a1 + 1148);
  do
  {
    if ( v2 == -2147483614 )
      break;
    v4 = *(_WORD *)((char *)v3 + (_QWORD)&aTranscodedimag[-574] - a1);
    if ( !v4 )
      break;
    *v3++ = v4;
    --v2;
  }
  while ( v2 );
  v5 = v3 - 1;
  if ( v2 )
    v5 = v3;
  *v5 = 0;
  result = v2 == 0 ? 0x8007007A : 0;
  if ( *(int *)(a1 + 624) >= 0 )
  {
    result = sub_180056860(v7, 5LL, L"_%3.3d");
    if ( (int)result >= 0 )
      return sub_18007B840(v1, 32LL, v7);
  }
  return result;
}
