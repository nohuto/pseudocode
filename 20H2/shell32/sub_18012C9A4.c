/*
 * XREFs of sub_18012C9A4 @ 0x18012C9A4
 * Callers:
 *     sub_18012CD80 @ 0x18012CD80 (sub_18012CD80.c)
 * Callees:
 *     sub_180001854 @ 0x180001854 (sub_180001854.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 */

char __fastcall sub_18012C9A4(__int64 *a1, __int64 *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = (_DWORD *)sub_18012788C((__int64)a1);
  if ( *v4 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v9 = *a1;
      v11 = v7;
      v10 = 0x2000000LL;
      LOBYTE(v4) = sub_180001854(
                     v6,
                     (int)&dword_18061E46A,
                     v5,
                     v6,
                     (const WCHAR **)&v9,
                     (const WCHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}
