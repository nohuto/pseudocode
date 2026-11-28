/*
 * XREFs of sub_180507E68 @ 0x180507E68
 * Callers:
 *     sub_180507B40 @ 0x180507B40 (sub_180507B40.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180225840 @ 0x180225840 (sub_180225840.c)
 *     sub_1805082B4 @ 0x1805082B4 (sub_1805082B4.c)
 *     sub_18050859C @ 0x18050859C (sub_18050859C.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180507E68(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  int v7; // edi
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rcx
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v7 = sub_1801BE820((__int64)a1, a2, &v16);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v7 = sub_180225840(a4, (__int64)&unk_18064B358, &v13);
    if ( v7 >= 0 )
    {
      v7 = sub_18050859C((_DWORD)a1, (_DWORD)v13, v8, v9, v16);
      if ( v7 >= 0 )
      {
        v7 = sub_1805082B4(a1, v16, &v14);
        v6 = v14;
      }
    }
    if ( v13 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v6 )
    {
      v13 = 0LL;
      if ( a1[9] && (int)sub_1800D5178(a1 + 9, &stru_180607828, &v13, 1) >= 0 )
      {
        sub_180011690(v15, v6);
        (*(void (__fastcall **)(LPVOID, __int64, __int64, __int64, __int128 *))(*(_QWORD *)v13 + 24LL))(
          v13,
          a1[14],
          a1[15],
          v15[0],
          &xmmword_18060E2F8);
        if ( (qword_1806DA480 & 1) != 0 )
        {
          v10 = sub_18052102C(a1[14]);
          sub_1802019B4(v11, &stru_180622900, v10);
        }
        sub_1800E2310(v15);
      }
      sub_1800E2310((__int64 *)&v13);
    }
  }
  sub_180005630(&v14);
  sub_180005630(&v16);
  return (unsigned int)v7;
}
