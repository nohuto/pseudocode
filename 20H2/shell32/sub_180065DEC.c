/*
 * XREFs of sub_180065DEC @ 0x180065DEC
 * Callers:
 *     sub_180065C90 @ 0x180065C90 (sub_180065C90.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_180069160 @ 0x180069160 (sub_180069160.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180065DEC(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h]
  unsigned int v13; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v16[528]; // [rsp+90h] [rbp-70h] BYREF

  v13 = a3;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  LODWORD(v9) = 239;
  (*(void (__fastcall **)(_QWORD, __int64, _BYTE *, __int64))(**(_QWORD **)(a1 + 1016) + 136LL))(
    *(_QWORD *)(a1 + 1016),
    a2,
    v16,
    260LL);
  *(_QWORD *)&v10 = v16;
  DWORD1(v11) = a4;
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)(a1 + 1016) + 144LL))(
    *(_QWORD *)(a1 + 1016),
    a2,
    (char *)&v9 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(a1 + 1016) + 160LL))(
    *(_QWORD *)(a1 + 1016),
    0LL,
    a2,
    (char *)&v9 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 1016) + 160LL))(
    *(_QWORD *)(a1 + 1016),
    2LL,
    a2,
    (char *)&v11 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 1016) + 160LL))(
    *(_QWORD *)(a1 + 1016),
    1LL,
    a2,
    (char *)&v11 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(a1 + 1016) + 216LL))(
    *(_QWORD *)(a1 + 1016),
    0LL,
    a2,
    (char *)&v10 + 12);
  if ( (WORD2(v9) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 880) + 648LL))(
      *(_QWORD *)(a1 + 880),
      2LL,
      2LL);
    DWORD1(v9) &= ~0x8000u;
  }
  if ( (unsigned int)sub_180069160(*(_QWORD *)(a1 + 848), *(_QWORD *)(a1 + 816), a2) )
    DWORD1(v9) |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**(_QWORD **)(a1 + 880) + 528LL))(
         *(_QWORD *)(a1 + 880),
         v13,
         &v9,
         &v13) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 1004) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 880) + 576LL))(
        *(_QWORD *)(a1 + 880),
        v13,
        4294967294LL);
    sub_1800690EC(a1);
    v14 = 0LL;
    if ( (int)sub_180067158(a1, &v14) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 176LL))(v14);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v7, &unk_180622660, v8, 1LL, v15);
    sub_1800E2310(&v14);
  }
}
