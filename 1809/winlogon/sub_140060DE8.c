/*
 * XREFs of sub_140060DE8 @ 0x140060DE8
 * Callers:
 *     sub_140060220 @ 0x140060220 (sub_140060220.c)
 *     sub_14007A9F0 @ 0x14007A9F0 (sub_14007A9F0.c)
 * Callees:
 *     sub_1400378D4 @ 0x1400378D4 (sub_1400378D4.c)
 *     sub_1400500C4 @ 0x1400500C4 (sub_1400500C4.c)
 *     sub_140050158 @ 0x140050158 (sub_140050158.c)
 *     sub_1400522AC @ 0x1400522AC (sub_1400522AC.c)
 *     sub_1400522D4 @ 0x1400522D4 (sub_1400522D4.c)
 *     sub_14006499C @ 0x14006499C (sub_14006499C.c)
 */

char *__fastcall sub_140060DE8(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  __int16 *v14; // r8
  _QWORD *v15; // rbx
  _DWORD *v16; // rax
  __int64 v17; // r14
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // rax
  char *v21; // rax
  char *v22; // rax
  char *v23; // rax
  char *v24; // rax
  char *v25; // rax
  char *v26; // rax
  char *v27; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  v4 = sub_1400522D4(*(_QWORD *)(a2 + 16));
  v5 = sub_1400522D4(*(_QWORD *)(a2 + 112)) + v4;
  v6 = sub_1400522D4(*(_QWORD *)(a2 + 88)) + v5;
  v7 = sub_1400522AC(*(_QWORD *)(a2 + 104)) + v6;
  v8 = sub_1400522AC(*(_QWORD *)(a2 + 80)) + v7;
  v9 = sub_1400522AC(*(_QWORD *)(a2 + 64)) + v8;
  v10 = sub_1400522AC(*(_QWORD *)(a2 + 48)) + v9;
  v11 = sub_1400522AC(*(_QWORD *)(a2 + 40)) + v10;
  v12 = sub_1400522AC(*(_QWORD *)(a2 + 32)) + v11;
  v13 = sub_1400522AC(*(_QWORD *)(a2 + 120)) + v12;
  v15 = (_QWORD *)(a1 + 144);
  v16 = *(_DWORD **)(a1 + 144);
  v17 = 0LL;
  if ( !v16 || *v16 != 1 || *(_QWORD *)(a1 + 152) < v13 )
  {
    sub_1400378D4(a1 + 144);
    sub_14006499C(a1 + 144, 0LL, v13);
    v14 = *(__int16 **)(a2 + 16);
  }
  v18 = *v15 + 4LL;
  if ( (v18 & -(__int64)(*v15 != 0LL)) != 0 )
    v17 = *(_QWORD *)(a1 + 152) + (v18 & -(__int64)(*v15 != 0LL));
  v19 = sub_140050158((char *)(v18 & -(__int64)(*v15 != 0LL)), v17, v14, (_QWORD *)(a1 + 16));
  v20 = sub_1400500C4(v19, v17, *(char **)(a2 + 32), (_QWORD *)(a1 + 32));
  v21 = sub_1400500C4(v20, v17, *(char **)(a2 + 40), (_QWORD *)(a1 + 40));
  v22 = sub_1400500C4(v21, v17, *(char **)(a2 + 48), (_QWORD *)(a1 + 48));
  v23 = sub_1400500C4(v22, v17, *(char **)(a2 + 64), (_QWORD *)(a1 + 64));
  v24 = sub_1400500C4(v23, v17, *(char **)(a2 + 120), (_QWORD *)(a1 + 120));
  v25 = sub_1400500C4(v24, v17, *(char **)(a2 + 104), (_QWORD *)(a1 + 104));
  v26 = sub_140050158(v25, v17, *(__int16 **)(a2 + 112), (_QWORD *)(a1 + 112));
  v27 = sub_1400500C4(v26, v17, *(char **)(a2 + 80), (_QWORD *)(a1 + 80));
  return sub_140050158(v27, v17, *(__int16 **)(a2 + 88), (_QWORD *)(a1 + 88));
}
