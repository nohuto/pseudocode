/*
 * XREFs of sub_1C002CF80 @ 0x1C002CF80
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     sub_1C0003780 @ 0x1C0003780 (sub_1C0003780.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000CF70 @ 0x1C000CF70 (sub_1C000CF70.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C00132D4 @ 0x1C00132D4 (sub_1C00132D4.c)
 */

void __fastcall sub_1C002CF80(_QWORD *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edi
  unsigned int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edi
  __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  _QWORD v26[2]; // [rsp+60h] [rbp-20h] BYREF

  v22 = 48LL;
  v25 = 0x1000000000LL;
  v26[0] = 0LL;
  v23 = 0x33300001000LL;
  v26[1] = 0LL;
  v24 = 0LL;
  v2 = sub_1C0003780(L"\\Device\\_");
  sub_1C000CF70((char *)v26, 16LL, "%ws", a1[28] + 2LL * v2);
  v3 = imp_WppRecorderLogCreate(off_1C0024008, &v22, a1 + 79);
  v7 = v3;
  if ( v3 < 0 )
  {
    a1[79] = qword_1C00253A8;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(qword_1C00253A8, 2, 2, 28, (__int64)&unk_1C001F528, a1[4], v3);
    sub_1C00132D4(v7, v4, v5, v6);
  }
  v22 = 48LL;
  LOBYTE(v26[0]) = 0;
  HIDWORD(v25) = 16;
  v24 = 0LL;
  LOBYTE(v25) = 0;
  v23 = 0x33300001000LL;
  v8 = sub_1C0003780(L"\\Device\\_");
  sub_1C000CF70((char *)v26, 16LL, "%ws(DI)", a1[28] + 2LL * v8);
  v9 = imp_WppRecorderLogCreate(off_1C0024008, &v22, a1 + 80);
  v13 = v9;
  if ( v9 < 0 )
  {
    v14 = a1[79];
    a1[80] = v14;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(v14, 2, 2, 29, (__int64)&unk_1C001F528, a1[4], v9);
    sub_1C00132D4(v13, v10, v11, v12);
  }
  v22 = 48LL;
  LOBYTE(v26[0]) = 0;
  HIDWORD(v25) = 16;
  v24 = 0LL;
  LOBYTE(v25) = 0;
  v23 = 0x33300001000LL;
  v15 = sub_1C0003780(L"\\Device\\_");
  sub_1C000CF70((char *)v26, 16LL, "%ws(IR)", a1[28] + 2LL * v15);
  v16 = imp_WppRecorderLogCreate(off_1C0024008, &v22, a1 + 81);
  v20 = v16;
  if ( v16 < 0 )
  {
    v21 = a1[79];
    a1[81] = v21;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(v21, 2, 2, 30, (__int64)&unk_1C001F528, a1[4], v16);
    sub_1C00132D4(v20, v17, v18, v19);
  }
}
