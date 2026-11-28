/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C018A1C8
 * Callers:
 *     LfsRestartLogFile @ 0x1C0173B0C (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C00B8378 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C00B8448 (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C0189FBC (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C018A3D8 (LfsLsnFinalOffset.c)
 */

void __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // eax
  char v7; // cl
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int16 v10; // dx
  int v11; // ecx
  int v12; // r9d
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // r8d
  unsigned int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // r8
  __int64 v27; // rdx
  int v28; // ecx
  signed __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  int v32; // ecx
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  unsigned int v37; // r9d
  unsigned int v38; // eax
  __int64 v39; // [rsp+40h] [rbp+8h] BYREF
  char v40; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v35 = *(_QWORD *)(a3 + 24);
    if ( a2 < v35 )
      v35 = a2;
    a2 = v35;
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
  v11 = a4;
  v12 = *(_DWORD *)(a1 + 40);
  *(_WORD *)(a1 + 256) = v10;
  *(_DWORD *)(a1 + 84) = v12 - v11;
  LODWORD(v9) = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 76) = v11;
  if ( (v9 & 8) != 0 )
  {
    v13 = *(unsigned __int16 *)(a3 + 36);
    *(_WORD *)(a1 + 96) = v13;
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v14 = *(unsigned __int16 *)(a3 + 38);
    v15 = v12 - v14;
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v12);
    v16 = v12 - v14 - v13;
  }
  else
  {
    *(_WORD *)(a1 + 96) = 48;
    *(_WORD *)(a1 + 216) = 40;
    v36 = *(unsigned __int16 *)(a1 + 420);
    *(_DWORD *)(a1 + 236) = 160 * v10 + 40;
    v14 = (v36 + 2 * *(unsigned __int16 *)(a1 + 418) + 7) & 0xFFFFFFF8;
    v37 = v12 - v14;
    v15 = v37;
    v16 = v37;
  }
  *(_QWORD *)(a1 + 88) = v15;
  *(_DWORD *)(a1 + 80) = v14;
  *(_DWORD *)(a1 + 408) = v16;
  v17 = *(_QWORD *)(a1 + 280);
  v18 = *(_QWORD *)(a1 + 56);
  v19 = (unsigned __int64)(v17 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v19 < v18 )
  {
    *(_DWORD *)(a1 + 428) |= 4u;
    *(_QWORD *)(a1 + 64) = v18;
  }
  else
  {
    LfsLsnFinalOffset(a1, *(_QWORD *)(a1 + 280), *(unsigned int *)(a3 + 32), &v39);
    v20 = v39;
    v21 = *(_DWORD *)(a1 + 428);
    if ( v39 <= v19 )
    {
      ++*(_QWORD *)(a1 + 104);
      v21 |= 1u;
      *(_DWORD *)(a1 + 428) = v21;
    }
    v22 = *(_DWORD *)(a1 + 40);
    v39 = __PAIR64__(HIDWORD(v20), (unsigned int)v20 & *(_DWORD *)(a1 + 48));
    v23 = v22 - (v20 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v21 & 8) != 0 && v23 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v24 = v39;
      *(_DWORD *)(a1 + 428) = v21 | 0x10;
      *(_DWORD *)(a1 + 72) = v22 - v23;
      *(_QWORD *)(a1 + 64) = v24;
    }
    else
    {
      LfsNextLogPageOffset(a1, v39, (signed __int64 *)(a1 + 64), &v40);
      v17 = *(_QWORD *)(a1 + 280);
    }
  }
  v25 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = v17;
  LfsFindOldestClientLsn(a3, v25, (_QWORD *)(a1 + 264));
  v27 = *v26;
  v28 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v26;
  *(_QWORD *)(a1 + 344) = v27;
  v29 = (unsigned __int64)(v27 << v28) >> ((unsigned __int8)v28 - 3);
  v30 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v29;
  if ( v29 < v30 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v38 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v38 )
      *(_DWORD *)(a1 + 192) = v38;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v31 = *(_QWORD *)(a1 + 32) - v30;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v32 = *(_DWORD *)(a1 + 52);
  v33 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v31;
  v34 = v31 >> v32;
  *(_QWORD *)(a1 + 392) = v34 * v33;
  *(_QWORD *)(a1 + 368) = v34 * *(unsigned int *)(a1 + 88);
  LfsFindCurrentAvail(a1);
}
