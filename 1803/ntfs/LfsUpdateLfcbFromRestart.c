/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C016656C
 * Callers:
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C011228C (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C011235C (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C01634DC (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C0166780 (LfsLsnFinalOffset.c)
 */

void __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // eax
  char v7; // cl
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int16 v10; // dx
  int v11; // r8d
  int v12; // edx
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rbp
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
  int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // [rsp+40h] [rbp+8h] BYREF
  char v38; // [rsp+58h] [rbp+20h] BYREF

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
  v10 = *(_WORD *)(a3 + 8);
  v11 = *(_DWORD *)(a1 + 40);
  *(_WORD *)(a1 + 256) = v10;
  *(_DWORD *)(a1 + 84) = v11 - a4;
  LODWORD(v9) = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 76) = a4;
  if ( (v9 & 8) != 0 )
  {
    v12 = *(unsigned __int16 *)(a3 + 36);
    *(_WORD *)(a1 + 96) = v12;
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v13 = *(unsigned __int16 *)(a3 + 38);
    v14 = v11 - v13;
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v11);
    v15 = v11 - v13 - v12;
  }
  else
  {
    *(_WORD *)(a1 + 96) = 48;
    *(_WORD *)(a1 + 216) = 40;
    v35 = *(unsigned __int16 *)(a1 + 420);
    *(_DWORD *)(a1 + 236) = 160 * v10 + 40;
    v13 = (v35 + 2 * *(unsigned __int16 *)(a1 + 418) + 7) & 0xFFFFFFF8;
    v15 = v11 - v13;
    v14 = v15;
  }
  *(_DWORD *)(a1 + 80) = v13;
  *(_QWORD *)(a1 + 88) = v14;
  *(_DWORD *)(a1 + 408) = v15;
  v16 = *(_QWORD *)(a1 + 280);
  v17 = *(_QWORD *)(a1 + 56);
  v18 = (unsigned __int64)(v16 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v18 < v17 )
  {
    *(_DWORD *)(a1 + 428) |= 4u;
    *(_QWORD *)(a1 + 64) = v17;
  }
  else
  {
    LfsLsnFinalOffset(a1, *(_QWORD *)(a1 + 280), *(unsigned int *)(a3 + 32), &v37);
    v19 = v37;
    v20 = *(_DWORD *)(a1 + 428);
    if ( v37 <= v18 )
    {
      ++*(_QWORD *)(a1 + 104);
      v20 |= 1u;
      *(_DWORD *)(a1 + 428) = v20;
    }
    v21 = *(_DWORD *)(a1 + 40);
    v37 = __PAIR64__(HIDWORD(v19), (unsigned int)v19 & *(_DWORD *)(a1 + 48));
    v22 = v21 - (v19 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v20 & 8) != 0 && v22 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v23 = v37;
      *(_DWORD *)(a1 + 428) = v20 | 0x10;
      *(_DWORD *)(a1 + 72) = v21 - v22;
      *(_QWORD *)(a1 + 64) = v23;
    }
    else
    {
      LfsNextLogPageOffset(a1, v37, (signed __int64 *)(a1 + 64), &v38);
      v16 = *(_QWORD *)(a1 + 280);
    }
  }
  v24 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = v16;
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
    v36 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v36 )
      *(_DWORD *)(a1 + 192) = v36;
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
