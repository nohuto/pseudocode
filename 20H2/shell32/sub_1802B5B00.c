/*
 * XREFs of sub_1802B5B00 @ 0x1802B5B00
 * Callers:
 *     sub_1802B5A9C @ 0x1802B5A9C (sub_1802B5A9C.c)
 *     sub_1802F5A74 @ 0x1802F5A74 (sub_1802F5A74.c)
 *     sub_1803F9D0C @ 0x1803F9D0C (sub_1803F9D0C.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802B5B00(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, const WCHAR **a5, __int64 a6)
{
  const WCHAR *v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  _BYTE v12[32]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-38h]
  int v14; // [rsp+58h] [rbp-30h]
  int v15; // [rsp+5Ch] [rbp-2Ch]
  __int64 v16; // [rsp+60h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-20h]

  v16 = a6;
  v17 = 4LL;
  v8 = *a5;
  if ( *a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v8 = &pszStart;
    v10 = 2;
  }
  v13 = v8;
  v14 = v10;
  v15 = 0;
  return sub_1800830C0(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
}
