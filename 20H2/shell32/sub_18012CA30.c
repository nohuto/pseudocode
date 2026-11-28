/*
 * XREFs of sub_18012CA30 @ 0x18012CA30
 * Callers:
 *     sub_18012CE00 @ 0x18012CE00 (sub_18012CE00.c)
 * Callees:
 *     sub_180001854 @ 0x180001854 (sub_180001854.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 */

char __fastcall sub_18012CA30(__int64 *a1, __int64 a2)
{
  _DWORD *v3; // rax
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = a2;
  v3 = (_DWORD *)sub_18012788C((__int64)a1);
  if ( *v3 > 5u )
  {
    LOBYTE(v3) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = 0x2000000LL;
      v9 = (__int64)&pszStart;
      v10 = *a1;
      LOBYTE(v3) = sub_180001854(
                     v4,
                     (int)&dword_18061E46A,
                     v5,
                     v6,
                     (const WCHAR **)&v10,
                     (const WCHAR **)&v9,
                     (__int64)&v8);
    }
  }
  return (char)v3;
}
