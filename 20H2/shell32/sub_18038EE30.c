/*
 * XREFs of sub_18038EE30 @ 0x18038EE30
 * Callers:
 *     sub_18038F29C @ 0x18038F29C (sub_18038F29C.c)
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_18038EC30 @ 0x18038EC30 (sub_18038EC30.c)
 */

__int64 __fastcall sub_18038EE30(__int64 a1, __int64 a2, void **a3)
{
  __int128 v4; // [rsp+20h] [rbp-39h]
  _BYTE v5[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+38h] [rbp-21h] BYREF
  __int128 v7; // [rsp+40h] [rbp-19h]
  __int64 (__fastcall ***v8)(); // [rsp+A0h] [rbp+47h]
  __int64 v9; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+6Fh] BYREF

  v10 = a2;
  v9 = a1;
  *(_QWORD *)&v4 = &v9;
  *((_QWORD *)&v4 + 1) = &v10;
  v6 = off_1805A95D8;
  v8 = &v6;
  v7 = v4;
  return sub_18038EC30(a3, (__int64)v5);
}
