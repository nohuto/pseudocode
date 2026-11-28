/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C01ADAAC
 * Callers:
 *     LfsRestartLogFile @ 0x1C018B388 (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C01508C0 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C0150990 (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C01AD8A4 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C01ADCC0 (LfsLsnFinalOffset.c)
 */

void __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // eax
  char v7; // cl
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // r8d
  unsigned int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // r8
  __int64 v26; // rdx
  int v27; // ecx
  signed __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // ecx
  int v36; // edx
  unsigned int v37; // eax
  __int64 v38; // [rsp+40h] [rbp+8h] BYREF
  char v39; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v34 = *(_QWORD *)(a3 + 24);
    if ( a2 < v34 )
      v34 = a2;
    a2 = v34;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v6 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v6;
  v7 = 64 - v6;
  *(_DWORD *)(a1 + 124) = 64 - v6;
  v8 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v9 = v8 >> v7;
  *(_QWORD *)(a1 + 104) = v9;
  *(_QWORD *)(a1 + 112) = v9 + 1;
  v10 = *(unsigned __int16 *)(a3 + 8);
  v11 = *(_DWORD *)(a1 + 40);
  *(_WORD *)(a1 + 256) = v10;
  *(_DWORD *)(a1 + 84) = v11 - a4;
  LODWORD(v9) = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 76) = a4;
  *(_WORD *)(a1 + 96) = 48;
  if ( (v9 & 8) != 0 )
  {
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v12 = *(unsigned __int16 *)(a3 + 38);
    v13 = v11 - v12;
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v11);
    *(_QWORD *)(a1 + 88) = v13;
    v14 = v13 - 48;
  }
  else
  {
    v35 = 5 * v10;
    v36 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 32 * v35 + 40;
    v12 = (v36 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    v14 = v11 - v12;
    *(_QWORD *)(a1 + 88) = v11 - v12;
  }
  *(_DWORD *)(a1 + 80) = v12;
  *(_DWORD *)(a1 + 408) = v14;
  v15 = *(_QWORD *)(a1 + 280);
  v16 = *(_QWORD *)(a1 + 56);
  v17 = (unsigned __int64)(v15 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v17 < v16 )
  {
    *(_DWORD *)(a1 + 428) |= 4u;
    *(_QWORD *)(a1 + 64) = v16;
  }
  else
  {
    v18 = *(unsigned int *)(a3 + 32);
    v38 = 0LL;
    LfsLsnFinalOffset(a1, v15, v18, &v38);
    v19 = v38;
    v20 = *(_DWORD *)(a1 + 428);
    if ( v38 <= v17 )
    {
      ++*(_QWORD *)(a1 + 104);
      v20 |= 1u;
      *(_DWORD *)(a1 + 428) = v20;
    }
    v21 = *(_DWORD *)(a1 + 40);
    v38 = __PAIR64__(HIDWORD(v19), (unsigned int)v19 & *(_DWORD *)(a1 + 48));
    v22 = v21 - (v19 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v20 & 8) != 0 && v22 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v23 = v38;
      *(_DWORD *)(a1 + 428) = v20 | 0x10;
      *(_DWORD *)(a1 + 72) = v21 - v22;
      *(_QWORD *)(a1 + 64) = v23;
    }
    else
    {
      LfsNextLogPageOffset(a1, v38, (signed __int64 *)(a1 + 64), &v39);
      v15 = *(_QWORD *)(a1 + 280);
    }
  }
  v24 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = v15;
  LfsFindOldestClientLsn(a3, v24, (_QWORD *)(a1 + 264));
  v26 = *v25;
  v27 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v25;
  *(_QWORD *)(a1 + 344) = v26;
  v28 = (unsigned __int64)(v26 << v27) >> ((unsigned __int8)v27 - 3);
  v29 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v28;
  if ( v28 < v29 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v37 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v37 )
      *(_DWORD *)(a1 + 192) = v37;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v30 = *(_QWORD *)(a1 + 32) - v29;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v31 = *(_DWORD *)(a1 + 52);
  v32 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v30;
  v33 = v30 >> v31;
  *(_QWORD *)(a1 + 392) = v33 * v32;
  *(_QWORD *)(a1 + 368) = v33 * *(unsigned int *)(a1 + 88);
  LfsFindCurrentAvail(a1);
}
