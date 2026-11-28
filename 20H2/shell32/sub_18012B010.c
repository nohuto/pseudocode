/*
 * XREFs of sub_18012B010 @ 0x18012B010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 *     sub_1801C5794 @ 0x1801C5794 (sub_1801C5794.c)
 *     sub_1801C5A4C @ 0x1801C5A4C (sub_1801C5A4C.c)
 *     sub_180259E0C @ 0x180259E0C (sub_180259E0C.c)
 */

char __fastcall sub_18012B010(_QWORD *a1, int *a2)
{
  _DWORD *v4; // rax
  int v5; // r9d
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // rax
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  int v15; // [rsp+B0h] [rbp-80h] BYREF
  int v16; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v17; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v26; // [rsp+100h] [rbp-30h] BYREF
  __int64 v27; // [rsp+108h] [rbp-28h] BYREF
  __int64 v28[4]; // [rsp+110h] [rbp-20h] BYREF
  __int64 v29; // [rsp+140h] [rbp+10h] BYREF
  __int64 v30; // [rsp+148h] [rbp+18h] BYREF
  __int64 v31; // [rsp+150h] [rbp+20h] BYREF
  __int64 v32; // [rsp+158h] [rbp+28h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[2]) )
  {
    v8 = (_DWORD *)sub_180259E0C();
    if ( *v8 > 2u && sub_1800483F8((__int64)v8, 0x400000000000LL) )
    {
      LODWORD(v29) = a2[15];
      LODWORD(v30) = a2[2];
      v10 = *((_QWORD *)a2 + 5);
      v24 = *((_QWORD *)a2 + 14);
      v11 = a1[6];
      v23 = *((_QWORD *)a2 + 13);
      LODWORD(v31) = a2[24];
      v22 = *((_QWORD *)a2 + 11);
      v21 = *((_QWORD *)a2 + 10);
      LODWORD(v32) = a2[18];
      v20 = *((_QWORD *)a2 + 8);
      v16 = a2[6];
      v19 = *((_QWORD *)a2 + 2);
      v15 = *a2;
      v26 = *((_QWORD *)a2 + 15);
      LODWORD(v17) = a2[14];
      v27 = *((_QWORD *)a2 + 6);
      LODWORD(v18) = a2[1];
      v25 = v10;
      v28[0] = 0x1000000LL;
      sub_1801C5A4C(
        v9,
        (int)&dword_1806130AA,
        v11 + 8,
        (__int64)v28,
        (__int64)&v18,
        (__int64)&v27,
        (__int64)&v17,
        (__int64)&v26,
        (__int64)&v15,
        (__int64)&v19,
        (__int64)&v16,
        (__int64)&v20,
        (__int64)&v32,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v25);
    }
  }
  else
  {
    v4 = (_DWORD *)sub_180259E0C();
    if ( *v4 > 2u && sub_1800483F8((__int64)v4, 0x600000000000LL) )
    {
      v6 = *((_QWORD *)a2 + 14);
      v7 = a1[6];
      v17 = *((_QWORD *)a2 + 13);
      LODWORD(v29) = a2[24];
      v19 = *((_QWORD *)a2 + 11);
      v20 = *((_QWORD *)a2 + 10);
      LODWORD(v30) = a2[18];
      v21 = *((_QWORD *)a2 + 8);
      LODWORD(v31) = a2[6];
      v22 = *((_QWORD *)a2 + 2);
      LODWORD(v32) = *a2;
      v23 = *((_QWORD *)a2 + 15);
      v15 = a2[14];
      v24 = *((_QWORD *)a2 + 6);
      v16 = a2[1];
      v18 = v6;
      v25 = 0x1000000LL;
      sub_1801C5794(
        v5,
        (int)&dword_180612F3C,
        v7 + 8,
        (__int64)&v25,
        (__int64)&v16,
        (__int64)&v24,
        (__int64)&v15,
        (__int64)&v23,
        (__int64)&v32,
        (__int64)&v22,
        (__int64)&v31,
        (__int64)&v21,
        (__int64)&v30,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v29,
        (__int64)&v17,
        (__int64)&v18);
    }
  }
  sub_18012AF8C((__int64)a1, (RTL_SRWLOCK **)&v29);
  v12 = a1[6];
  v13 = a2[1];
  if ( v13 != *(_DWORD *)(v12 + 84) && (v13 != *(_DWORD *)(v12 + 76) || *(int *)(v12 + 76) >= 0) )
    sub_1801BB5EC(v12 + 80, a2);
  sub_180047E44((RTL_SRWLOCK **)&v29);
  return 1;
}
