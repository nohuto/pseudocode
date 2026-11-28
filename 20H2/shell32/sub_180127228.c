/*
 * XREFs of sub_180127228 @ 0x180127228
 * Callers:
 *     sub_1801273B0 @ 0x1801273B0 (sub_1801273B0.c)
 *     sub_180127A10 @ 0x180127A10 (sub_180127A10.c)
 * Callees:
 *     sub_18000163C @ 0x18000163C (sub_18000163C.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012788C @ 0x18012788C (sub_18012788C.c)
 */

char __fastcall sub_180127228(_BYTE *a1, __int64 a2, char *a3)
{
  _DWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // cl
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v6 = (_DWORD *)sub_18012788C();
  if ( *v6 > 5u )
  {
    LOBYTE(v6) = sub_1800483F8((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      LOBYTE(v11) = *a1;
      LOBYTE(v14) = v9;
      v12 = 0x2000000LL;
      v13 = a2;
      LOBYTE(v6) = sub_18000163C(
                     v8,
                     (int)&dword_18061A8FB,
                     v7,
                     v8,
                     (__int64)&v11,
                     (const WCHAR **)&v13,
                     (__int64)&v14,
                     (__int64)&v12);
    }
  }
  return (char)v6;
}
