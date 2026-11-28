/*
 * XREFs of sub_180058BE0 @ 0x180058BE0
 * Callers:
 *     sub_18005860C @ 0x18005860C (sub_18005860C.c)
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_18007C010 @ 0x18007C010 (sub_18007C010.c)
 *     sub_1802110E4 @ 0x1802110E4 (sub_1802110E4.c)
 *     sub_1804C4B08 @ 0x1804C4B08 (sub_1804C4B08.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180058D9C @ 0x180058D9C (sub_180058D9C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     vsnprintf @ 0x180112A78 (vsnprintf.c)
 *     sub_180112AE0 @ 0x180112AE0 (sub_180112AE0.c)
 *     sub_1801DCF20 @ 0x1801DCF20 (sub_1801DCF20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180058BE0(char *a1, const char *a2, ...)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // edi
  __int64 v7; // rsi
  _WORD *v8; // rbx
  unsigned __int64 v9; // rbp
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  char v14; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-60h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  va_list va; // [rsp+A0h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = (int)sub_180112AE0(a2, va);
  pv = 0LL;
  v5 = sub_180058D9C(&pv, 0LL, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 1772LL;
LABEL_19:
    sub_18006CA9C(retaddr, v13, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h", v12);
    sub_1801DCF20(&pv);
    return (unsigned int)v6;
  }
  v7 = v4 + 1;
  v6 = 0;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    v6 = -2147024809;
  v8 = pv;
  if ( v6 < 0 )
  {
    if ( !v7 )
      goto LABEL_10;
    goto LABEL_27;
  }
  if ( !v7 )
  {
    if ( !*(_WORD *)a2 )
      goto LABEL_11;
    v6 = pv != 0LL ? -2147024774 : -2147024809;
    goto LABEL_18;
  }
  v6 = 0;
  v9 = v7 - 1;
  v10 = vsnprintf((char *)pv, v7 - 1, a2, va);
  if ( v10 < 0 || v10 > v9 )
  {
    v8[v9] = 0;
    v6 = -2147024774;
  }
  else if ( v10 == v9 )
  {
    v8[v9] = 0;
    goto LABEL_10;
  }
  if ( v6 >= 0 )
    goto LABEL_11;
  if ( (v7 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
LABEL_27:
    *v8 = 0;
LABEL_10:
  if ( v6 < 0 )
  {
LABEL_18:
    v12 = (unsigned int)v6;
    v13 = 1775LL;
    goto LABEL_19;
  }
LABEL_11:
  pv = 0LL;
  if ( a1 != &v14 )
  {
    sub_180058D2C(a1, v8);
    v8 = 0LL;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return 0;
}
