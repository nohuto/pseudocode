/*
 * XREFs of sub_1C0021D8C @ 0x1C0021D8C
 * Callers:
 *     sub_1C0021E88 @ 0x1C0021E88 (sub_1C0021E88.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C0022110 @ 0x1C0022110 (sub_1C0022110.c)
 *     sub_1C0022368 @ 0x1C0022368 (sub_1C0022368.c)
 */

__int64 __fastcall sub_1C0021D8C(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  ULONG_PTR BugCheckParameter4; // r14
  int v6; // r15d
  int v7; // esi
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned __int8 v11; // [rsp+30h] [rbp-10h] BYREF
  char v12; // [rsp+31h] [rbp-Fh] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v15; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  v12 = 0;
  BugCheckParameter4 = 1LL;
  LOBYTE(a3) = 1;
  v6 = sub_1C0022368(BugCheckParameter1, 0LL, a3);
  if ( v6 < 0 )
  {
    BugCheckParameter4 = 0LL;
    goto LABEL_7;
  }
  v7 = 0;
  v15 = 0;
  v11 = 0;
  v6 = 0;
  v14 = 0;
  LOBYTE(v13) = 0;
  while ( 1 )
  {
    sub_1C0022110(
      BugCheckParameter1,
      (unsigned int)&v12,
      (unsigned int)&v11,
      (unsigned int)&v15,
      (__int64)&v13,
      (__int64)&v14);
    if ( (_BYTE)v13 )
      break;
    KeStallExecutionProcessor(0x2710u);
    if ( (unsigned int)++v7 >= 0xA )
    {
      v3 = v11 | (4 * (v15 | (2 * v14)));
LABEL_7:
      KeBugCheckEx(0x4Cu, BugCheckParameter1, v3, v6, BugCheckParameter4);
    }
  }
  v8 = *(_QWORD *)(BugCheckParameter1 + 8);
  v9 = *(unsigned __int16 *)(BugCheckParameter1 + 280) + 12;
  v13 = 0;
  sub_1C000A2E0(v8, (unsigned __int8 *)&v13, v9, 4u);
  return 0LL;
}
