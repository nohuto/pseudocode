/*
 * XREFs of sub_1800630CC @ 0x1800630CC
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     vsnprintf @ 0x180112A78 (vsnprintf.c)
 */

__int64 sub_1800630CC(_QWORD a1, const char *a2, ...)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rax
  _BYTE v6[16]; // [rsp+30h] [rbp-248h] BYREF
  _WORD *v7; // [rsp+40h] [rbp-238h]
  int v8; // [rsp+48h] [rbp-230h]
  int v9; // [rsp+4Ch] [rbp-22Ch]
  _WORD DstBuf[259]; // [rsp+50h] [rbp-228h] BYREF
  __int16 v11; // [rsp+256h] [rbp-22h]
  void *retaddr; // [rsp+278h] [rbp+0h]
  __int64 v13; // [rsp+290h] [rbp+18h] BYREF
  va_list va; // [rsp+290h] [rbp+18h]
  va_list va1; // [rsp+298h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  v2 = vsnprintf((char *)DstBuf, 0x103uLL, a2, va);
  if ( v2 < 0 || (unsigned __int64)v2 > 0x103 )
  {
    v11 = 0;
    sub_18006CA9C(retaddr, 65LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", 2147942522LL);
    return 2147942522LL;
  }
  else
  {
    if ( v2 == 259LL )
      v11 = 0;
    if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( DstBuf[v4] );
      v9 = 0;
      v8 = 2 * v4 + 2;
      v7 = DstBuf;
      sub_18006319C(DstBuf, &unk_1805F56F0, v3, 2LL, v6);
    }
    return 0LL;
  }
}
