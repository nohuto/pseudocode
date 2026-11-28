/*
 * XREFs of sub_1801BB5EC @ 0x1801BB5EC
 * Callers:
 *     sub_18012B010 @ 0x18012B010 (sub_18012B010.c)
 *     sub_1801BB9E0 @ 0x1801BB9E0 (sub_1801BB9E0.c)
 *     sub_1801C6810 @ 0x1801C6810 (sub_1801C6810.c)
 *     sub_1801CB140 @ 0x1801CB140 (sub_1801CB140.c)
 *     sub_1801DED50 @ 0x1801DED50 (sub_1801DED50.c)
 *     sub_1801DF0A0 @ 0x1801DF0A0 (sub_1801DF0A0.c)
 *     sub_1801EC990 @ 0x1801EC990 (sub_1801EC990.c)
 *     sub_1801ECCD0 @ 0x1801ECCD0 (sub_1801ECCD0.c)
 *     sub_1801ED020 @ 0x1801ED020 (sub_1801ED020.c)
 *     sub_1801ED370 @ 0x1801ED370 (sub_1801ED370.c)
 *     sub_180220500 @ 0x180220500 (sub_180220500.c)
 *     sub_180259AC0 @ 0x180259AC0 (sub_180259AC0.c)
 *     sub_1802601D0 @ 0x1802601D0 (sub_1802601D0.c)
 *     sub_18026ACA0 @ 0x18026ACA0 (sub_18026ACA0.c)
 *     sub_18026AFF0 @ 0x18026AFF0 (sub_18026AFF0.c)
 *     sub_18026D640 @ 0x18026D640 (sub_18026D640.c)
 *     sub_1802851E0 @ 0x1802851E0 (sub_1802851E0.c)
 *     sub_18028EE10 @ 0x18028EE10 (sub_18028EE10.c)
 *     sub_18028F150 @ 0x18028F150 (sub_18028F150.c)
 *     sub_180327350 @ 0x180327350 (sub_180327350.c)
 *     sub_180358770 @ 0x180358770 (sub_180358770.c)
 *     sub_18039AED0 @ 0x18039AED0 (sub_18039AED0.c)
 *     sub_180400A40 @ 0x180400A40 (sub_180400A40.c)
 *     sub_18042D280 @ 0x18042D280 (sub_18042D280.c)
 *     sub_180476790 @ 0x180476790 (sub_180476790.c)
 *     sub_1804F0E10 @ 0x1804F0E10 (sub_1804F0E10.c)
 *     sub_18057B010 @ 0x18057B010 (sub_18057B010.c)
 *     sub_180580E20 @ 0x180580E20 (sub_180580E20.c)
 * Callees:
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B92A8 @ 0x1801B92A8 (sub_1801B92A8.c)
 *     sub_1801B931C @ 0x1801B931C (sub_1801B931C.c)
 *     sub_1801BB380 @ 0x1801BB380 (sub_1801BB380.c)
 *     sub_1801BB3AC @ 0x1801BB3AC (sub_1801BB3AC.c)
 *     sub_1801BBC5C @ 0x1801BBC5C (sub_1801BBC5C.c)
 */

void *__fastcall sub_1801BB5EC(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  _DWORD *v14; // rcx
  void *result; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  void *v27; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  v4 = sub_1801BB3AC(*(_QWORD *)(a2 + 112));
  v5 = sub_1801BB3AC(*(_QWORD *)(a2 + 88)) + v4;
  v6 = sub_1801BB3AC(*(_QWORD *)(a2 + 16)) + v5;
  v7 = sub_1801BB380(*(_QWORD *)(a2 + 104)) + v6;
  v8 = sub_1801BB380(*(_QWORD *)(a2 + 80)) + v7;
  v9 = sub_1801BB380(*(_QWORD *)(a2 + 64)) + v8;
  v10 = sub_1801BB380(*(_QWORD *)(a2 + 48)) + v9;
  v11 = sub_1801BB380(*(_QWORD *)(a2 + 40)) + v10;
  v12 = sub_1801BB380(*(_QWORD *)(a2 + 32)) + v11;
  v13 = sub_1801BB380(*(_QWORD *)(a2 + 120)) + v12;
  v14 = *(_DWORD **)(a1 + 144);
  if ( !v14 || *v14 != 1 || *(_QWORD *)(a1 + 152) < v13 )
  {
    sub_1800B5E90(a1 + 144);
    sub_1801BBC5C(a1 + 144, 0LL, v13);
    v14 = *(_DWORD **)(a1 + 144);
  }
  result = v14 + 1;
  v16 = (unsigned __int64)(v14 + 1) & -(__int64)(v14 != 0LL);
  if ( v16 )
    v17 = v16 + *(_QWORD *)(a1 + 152);
  else
    v17 = 0LL;
  if ( v16 )
  {
    v18 = sub_1801B931C(v16, v17, *(_WORD **)(a2 + 16), (_QWORD *)(a1 + 16));
    v19 = sub_1801B92A8(v18, v17, *(_BYTE **)(a2 + 32), (_QWORD *)(a1 + 32));
    v20 = sub_1801B92A8(v19, v17, *(_BYTE **)(a2 + 40), (_QWORD *)(a1 + 40));
    v21 = sub_1801B92A8(v20, v17, *(_BYTE **)(a2 + 48), (_QWORD *)(a1 + 48));
    v22 = sub_1801B92A8(v21, v17, *(_BYTE **)(a2 + 64), (_QWORD *)(a1 + 64));
    v23 = sub_1801B92A8(v22, v17, *(_BYTE **)(a2 + 120), (_QWORD *)(a1 + 120));
    v24 = sub_1801B92A8(v23, v17, *(_BYTE **)(a2 + 104), (_QWORD *)(a1 + 104));
    v25 = sub_1801B931C(v24, v17, *(_WORD **)(a2 + 112), (_QWORD *)(a1 + 112));
    v26 = sub_1801B92A8(v25, v17, *(_BYTE **)(a2 + 80), (_QWORD *)(a1 + 80));
    v27 = (void *)sub_1801B931C(v26, v17, *(_WORD **)(a2 + 88), (_QWORD *)(a1 + 88));
    return memset(v27, 0, v17 - (_QWORD)v27);
  }
  return result;
}
