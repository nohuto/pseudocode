/*
 * XREFs of sub_1C0021EB4 @ 0x1C0021EB4
 * Callers:
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C0022110 @ 0x1C0022110 (sub_1C0022110.c)
 *     sub_1C0022278 @ 0x1C0022278 (sub_1C0022278.c)
 *     sub_1C0022368 @ 0x1C0022368 (sub_1C0022368.c)
 */

__int64 __fastcall sub_1C0021EB4(ULONG_PTR BugCheckParameter1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v4; // r8d
  unsigned __int8 v6[16]; // [rsp+30h] [rbp-10h] BYREF
  int v7; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int8 v8; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int8 v9; // [rsp+78h] [rbp+38h] BYREF

  LOBYTE(v7) = 0;
  v8 = 0;
  *(_WORD *)v6 = 0;
  v9 = 0;
  sub_1C0022110(
    BugCheckParameter1,
    (unsigned int)&v7,
    (unsigned int)&v6[1],
    (unsigned int)&v9,
    (__int64)v6,
    (__int64)&v8);
  if ( (_BYTE)v7 )
    KeBugCheckEx(
      0x4Cu,
      BugCheckParameter1,
      v6[1] | (unsigned __int64)(2 * (v6[0] | (2 * (v9 | (2 * (v8 | (2 * (unsigned int)(unsigned __int8)v7))))))),
      0LL,
      0LL);
  sub_1C0022278(BugCheckParameter1);
  LOBYTE(v2) = 1;
  v3 = sub_1C0022368(BugCheckParameter1, v2, 0LL);
  if ( v3 >= 0 )
    return 0LL;
  v4 = *(unsigned __int16 *)(BugCheckParameter1 + 280);
  v7 = 0;
  sub_1C000A2E0(*(_QWORD *)(BugCheckParameter1 + 8), (unsigned __int8 *)&v7, v4 + 12, 4u);
  return (unsigned int)v3;
}
