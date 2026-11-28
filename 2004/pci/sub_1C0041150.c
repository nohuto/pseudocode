/*
 * XREFs of sub_1C0041150 @ 0x1C0041150
 * Callers:
 *     sub_1C0041ED0 @ 0x1C0041ED0 (sub_1C0041ED0.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C00176BC @ 0x1C00176BC (sub_1C00176BC.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 *     sub_1C001B6BC @ 0x1C001B6BC (sub_1C001B6BC.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C0041150(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  int v3; // ebx
  const CHAR *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int128 v8; // [rsp+58h] [rbp-70h]
  int v9; // [rsp+68h] [rbp-60h]
  int v10[8]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+90h] [rbp-38h] BYREF

  v9 = 0;
  *a2 = 0;
  v8 = 0LL;
  v3 = sub_1C0041580(a1);
  if ( v3 >= 0 && (unsigned int)dword_1C0034288 > 5 && sub_1C00176F0() )
  {
    v5 = (const CHAR *)&unk_1C002C2A0;
    if ( !*a2 )
      v5 = (const CHAR *)&unk_1C002C2A4;
    sub_1C00176BC((__int64)v11, v5);
    sub_1C0017724((__int64)v10, (unsigned __int8 *)dword_1C002C1B0, v6, v7, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return (unsigned int)v3;
}
