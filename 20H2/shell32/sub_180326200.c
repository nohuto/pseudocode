/*
 * XREFs of sub_180326200 @ 0x180326200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180328100 @ 0x180328100 (sub_180328100.c)
 *     sub_18032825C @ 0x18032825C (sub_18032825C.c)
 */

__int64 __fastcall sub_180326200(__int64 a1, int a2, int a3, IStream **a4)
{
  int v5; // eax
  HRESULT v6; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( *(_BYTE *)(a1 + 90) )
    v5 = sub_180328100(a1 - 8, 0LL, a4, v8);
  else
    v5 = sub_18032825C((int)a1 - 8, a2, a3, a3, (__int64)a4, (__int64)v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = IStream_Reset(*a4);
    if ( v6 < 0 )
      sub_1800444F8((__int64 *)a4);
  }
  return (unsigned int)v6;
}
