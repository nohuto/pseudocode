/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C017F0D8
 * Callers:
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C0121D98 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C0121E78 (LfsFindOldestClientLsn.c)
 *     LfsLsnFinalOffset @ 0x1C017F39C (LfsLsnFinalOffset.c)
 *     LfsNextLogPageOffset @ 0x1C0181070 (LfsNextLogPageOffset.c)
 */

void __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v6; // rax
  int v7; // eax
  char v8; // cl
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int16 v11; // dx
  unsigned int v12; // r8d
  int v13; // ecx
  int v14; // r9d
  unsigned int v15; // edx
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // edx
  signed __int64 v19; // rax
  signed __int64 v20; // rsi
  signed __int64 v21; // rdx
  int v22; // ecx
  int v23; // r8d
  unsigned int v24; // edx
  signed __int64 v25; // rax
  __int64 v26; // rdx
  __int64 *v27; // r8
  __int64 v28; // rdx
  int v29; // ecx
  signed __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned __int64 v33; // rdx
  int v34; // ecx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  signed __int64 v37; // [rsp+30h] [rbp+8h] BYREF
  char v38; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v6 = *(_QWORD *)(a3 + 24);
    if ( a2 < v6 )
      v6 = a2;
    a2 = v6;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v7 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v7;
  v8 = 64 - v7;
  *(_DWORD *)(a1 + 124) = 64 - v7;
  v9 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v10 = v9 >> v8;
  *(_QWORD *)(a1 + 104) = v10;
  *(_QWORD *)(a1 + 112) = v10 + 1;
  v11 = *(_WORD *)(a3 + 8);
  v12 = *(_DWORD *)(a1 + 40);
  *(_WORD *)(a1 + 256) = v11;
  *(_DWORD *)(a1 + 84) = v12 - a4;
  LODWORD(v10) = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 76) = a4;
  if ( (v10 & 8) != 0 )
  {
    v13 = *(unsigned __int16 *)(a3 + 36);
    *(_WORD *)(a1 + 96) = v13;
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v14 = *(unsigned __int16 *)(a3 + 38);
    *(_DWORD *)(a1 + 80) = v14;
    if ( v13 + v14 > v12 )
      ExRaiseStatus(-1073741774);
    v15 = v12 - v14;
    *(_QWORD *)(a1 + 160) = 2 * v12;
    v16 = v12 - v14 - v13;
  }
  else
  {
    *(_WORD *)(a1 + 96) = 48;
    *(_WORD *)(a1 + 216) = 40;
    v17 = *(unsigned __int16 *)(a1 + 420);
    *(_DWORD *)(a1 + 236) = 160 * v11 + 40;
    v18 = (v17 + 2 * *(unsigned __int16 *)(a1 + 418) + 7) & 0xFFFFFFF8;
    v16 = v12 - v18;
    *(_DWORD *)(a1 + 80) = v18;
    v15 = v16;
  }
  *(_QWORD *)(a1 + 88) = v15;
  *(_DWORD *)(a1 + 408) = v16;
  v19 = *(_QWORD *)(a1 + 56);
  v20 = *(_QWORD *)(a1 + 280) << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v20 >= v19 )
  {
    LfsLsnFinalOffset(a1, *(_QWORD *)(a1 + 280), *(unsigned int *)(a3 + 32), &v37);
    v21 = v37;
    v22 = *(_DWORD *)(a1 + 428);
    if ( v37 <= v20 )
    {
      ++*(_QWORD *)(a1 + 104);
      v22 |= 1u;
      *(_DWORD *)(a1 + 428) = v22;
    }
    v23 = *(_DWORD *)(a1 + 40);
    v37 = __PAIR64__(HIDWORD(v21), (unsigned int)v21 & *(_DWORD *)(a1 + 48));
    v24 = v23 - (v21 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v22 & 8) != 0 && v24 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v25 = v37;
      *(_DWORD *)(a1 + 428) = v22 | 0x10;
      *(_DWORD *)(a1 + 72) = v23 - v24;
      *(_QWORD *)(a1 + 64) = v25;
    }
    else
    {
      LfsNextLogPageOffset(a1, v37, a1 + 64, &v38);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 4u;
    *(_QWORD *)(a1 + 64) = v19;
  }
  v26 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v26, (_QWORD *)(a1 + 264));
  v28 = *v27;
  v29 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v27;
  *(_QWORD *)(a1 + 344) = v28;
  v30 = (unsigned __int64)(v28 << v29) >> ((unsigned __int8)v29 - 3);
  v31 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v30;
  if ( v30 < v31 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v32 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v32 )
      *(_DWORD *)(a1 + 192) = v32;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v33 = *(_QWORD *)(a1 + 32) - v31;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v34 = *(_DWORD *)(a1 + 52);
  v35 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v33;
  v36 = v33 >> v34;
  *(_QWORD *)(a1 + 392) = v36 * v35;
  *(_QWORD *)(a1 + 368) = v36 * *(unsigned int *)(a1 + 88);
  LfsFindCurrentAvail(a1);
}
