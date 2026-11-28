/*
 * XREFs of sub_1C0023270 @ 0x1C0023270
 * Callers:
 *     sub_1C00246E8 @ 0x1C00246E8 (sub_1C00246E8.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007D30 @ 0x1C0007D30 (sub_1C0007D30.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 *     sub_1C0008B40 @ 0x1C0008B40 (sub_1C0008B40.c)
 *     sub_1C0008BE0 @ 0x1C0008BE0 (sub_1C0008BE0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0010080 @ 0x1C0010080 (sub_1C0010080.c)
 */

__int64 __fastcall sub_1C0023270(__int64 a1, char a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v10; // r15
  unsigned __int16 *v11; // rsi
  unsigned int *v12; // rax
  void *v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  int v16; // r9d
  unsigned __int16 *PoolWithTag; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // r14d
  __m128 *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // cl
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v33; // [rsp+20h] [rbp-30h]
  int v34; // [rsp+20h] [rbp-30h]
  __int64 v35; // [rsp+28h] [rbp-28h]
  __int64 v36; // [rsp+40h] [rbp-10h] BYREF
  __int16 v37; // [rsp+48h] [rbp-8h]
  PVOID v38; // [rsp+90h] [rbp+40h] BYREF
  char v39; // [rsp+98h] [rbp+48h]
  __int64 v40; // [rsp+A0h] [rbp+50h] BYREF

  v39 = a2;
  v6 = *(void **)(a1 + 48);
  v38 = 0LL;
  v40 = 0LL;
  v10 = 2;
  v11 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = a5;
  v13 = *(void **)(a1 + 1344);
  *a3 = 0;
  *a4 = 0;
  *v12 = 0;
  v14 = sub_1C00086F0(v13, &v38);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 18;
    LODWORD(v35) = v14;
LABEL_27:
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), 2, 8, v16, (__int64)&unk_1C00152A8, v35);
    goto LABEL_28;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(PoolType, 9uLL, 0x43627355u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v15 = -1073741670;
    v16 = 19;
    goto LABEL_26;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_BYTE *)PoolWithTag + 8) = 0;
  *((_WORD *)v38 + 1) = 11;
  *(_WORD *)v38 = 136;
  *((_DWORD *)v38 + 9) = 9;
  *((_QWORD *)v38 + 5) = PoolWithTag;
  *((_QWORD *)v38 + 6) = 0LL;
  *((_BYTE *)v38 + 131) = 2;
  *((_BYTE *)v38 + 130) = a2;
  *((_WORD *)v38 + 66) = 0;
  *((_QWORD *)v38 + 7) = 0LL;
  v20 = sub_1C0007DA0(a1, (__int64)v38, v18, v19, v33, 1);
  v15 = v20;
  if ( v20 < 0 )
  {
    v16 = 20;
    LODWORD(v35) = v20;
    goto LABEL_27;
  }
  v21 = v11[1];
  if ( v21 < 9 || *((_DWORD *)v38 + 9) < 9u )
  {
    v15 = -1073741668;
    v16 = 21;
    goto LABEL_26;
  }
  v22 = (__m128 *)ExAllocatePoolWithTag(PoolType, v11[1], 0x43627355u);
  *(_QWORD *)(a1 + 48) = v22;
  if ( !v22 || (sub_1C000D000(v22, 0, v21), !*(_QWORD *)(a1 + 48)) )
  {
    v15 = -1073741670;
    v16 = 22;
LABEL_26:
    LODWORD(v35) = v15;
    goto LABEL_27;
  }
  *a5 = v21;
  *((_WORD *)v38 + 1) = 11;
  *(_WORD *)v38 = 136;
  *((_DWORD *)v38 + 9) = v21;
  *((_QWORD *)v38 + 5) = *(_QWORD *)(a1 + 48);
  v25 = v39;
  *((_QWORD *)v38 + 6) = 0LL;
  *((_BYTE *)v38 + 131) = 2;
  *((_BYTE *)v38 + 130) = v25;
  *((_WORD *)v38 + 66) = 0;
  *((_QWORD *)v38 + 7) = 0LL;
  v26 = sub_1C0007DA0(a1, (__int64)v38, v23, v24, v34, 1);
  v15 = v26;
  if ( v26 < 0 )
  {
    LODWORD(v35) = v26;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), 2, 8, 23, (__int64)&unk_1C00152A8, v35);
    *a4 = *((_DWORD *)v38 + 1);
    goto LABEL_28;
  }
  if ( *((_DWORD *)v38 + 9) < v21 )
  {
    v15 = -1073741668;
    v16 = 24;
    goto LABEL_26;
  }
  v27 = *(_DWORD *)(a1 + 1224);
  if ( (v27 & 4) != 0 )
  {
    v10 = 3;
  }
  else if ( (v27 & 8) != 0 )
  {
    v10 = 1;
  }
  v28 = sub_1C0008BE0(*(unsigned __int16 **)(a1 + 48), v21, v10, &v40);
  *a4 = v28;
  if ( v28 >= 0 )
  {
    v31 = *(_QWORD *)(a1 + 1368);
    v36 = *(_QWORD *)(a1 + 48);
    v37 = *(_WORD *)(v36 + 2);
    sub_1C0008B40(v31, v29, v30, 0x1Au, (__int64)&unk_1C00152A8, &v36);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    LODWORD(v35) = v28;
    sub_1C0010080(*(_QWORD *)(a1 + 1368), v29, 8u, 0x19u, (__int64)&unk_1C00152A8, v35, v40 - *(_DWORD *)(a1 + 48));
    v15 = -1073741668;
    *a3 = 1;
  }
LABEL_28:
  if ( v38 )
    sub_1C0007D30(*(PVOID *)(a1 + 1344), v38);
  if ( v11 )
    ExFreePoolWithTag(v11, 0x43627355u);
  return v15;
}
