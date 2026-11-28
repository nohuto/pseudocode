/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C00C2630
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // ecx
  unsigned int v6; // eax
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // ecx
  bool v10; // zf
  char v11; // al
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  __int128 v19; // xmm1
  int v20; // eax
  __int128 v21; // xmm0
  int v22; // eax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 CurrentIrql; // r10
  __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // ecx
  int LockArray_high; // edi
  int v33; // esi
  int v34; // r14d
  int v35; // edx
  int v36; // r8d
  int v37; // r12d
  int v38; // r13d
  int v39; // r15d
  __int64 v40; // rbx
  __int64 v41; // rcx
  int v42; // eax
  ULONG ActiveProcessorCount; // eax
  int v44; // eax
  size_t v45; // r8
  void *v46; // rcx
  void *v47; // rcx
  size_t v48; // r8
  int v50; // edx
  int v51; // ecx
  _OWORD v52[9]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD Src[27]; // [rsp+B0h] [rbp-50h] BYREF
  int v55; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v56; // [rsp+1E0h] [rbp+E0h]
  __int64 v57; // [rsp+1E8h] [rbp+E8h]

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v56 = v3;
  if ( v2 )
  {
    v50 = v2 - 1;
    if ( v50 )
    {
      if ( v50 == 1 )
        return 2147483674LL;
      return 3221225485LL;
    }
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    memset(v52, 0, 0x8CuLL);
    LODWORD(v52[0]) = *(_DWORD *)(v3 + 19776);
    v5 = *(_DWORD *)(v3 + 19796) >> 1;
    v6 = *(_DWORD *)(v3 + 19780);
    if ( *(_DWORD *)(v3 + 19796) == -1 )
      v5 = -1;
    DWORD1(v52[0]) = v5;
    v7 = v6 >> 1;
    if ( v6 == -1 )
      v7 = -1;
    DWORD2(v52[0]) = v7;
    v8 = (unsigned int)(*(_DWORD *)(v3 + 19784) + *(_DWORD *)(v3 + 19800)) >> 1;
    if ( *(_DWORD *)(v3 + 19784) + *(_DWORD *)(v3 + 19800) == -1 )
      v8 = -1;
    HIDWORD(v52[0]) = v8;
    LODWORD(v52[1]) = *(_DWORD *)(v3 + 19788);
    v9 = *(_DWORD *)(v3 + 19792) >> 1;
    v10 = *(_DWORD *)(v3 + 19792) == -1;
    DWORD2(v52[1]) = *(unsigned __int8 *)(v3 + 19664);
    if ( v10 )
      v9 = -1;
    HIDWORD(v52[1]) = *(_DWORD *)(v3 + 19668);
    DWORD1(v52[2]) = *(_DWORD *)(v3 + 22516);
    WORD5(v52[8]) = *(_WORD *)(v3 + 22528);
    LODWORD(v52[2]) = *(_DWORD *)(v3 + 19672);
    v11 = *(_BYTE *)(v3 + 19732);
    DWORD1(v52[1]) = v9;
    BYTE12(v52[7]) = v11;
    *(_WORD *)((char *)&v52[7] + 13) = *(_WORD *)(v3 + 19733);
    HIDWORD(v52[3]) = *(unsigned __int8 *)(v3 + 19735);
    v12 = *(_DWORD *)(v3 + 19736) >> 1;
    v13 = *(_DWORD *)(v3 + 19740);
    if ( *(_DWORD *)(v3 + 19736) == -1 )
      v12 = -1;
    LODWORD(v52[3]) = v12;
    v14 = v13 >> 1;
    v10 = v13 == -1;
    v15 = *(_DWORD *)(v3 + 19744);
    if ( v10 )
      v14 = -1;
    DWORD1(v52[3]) = v14;
    v16 = v15 >> 1;
    v10 = v15 == -1;
    LODWORD(v52[4]) = *(_DWORD *)(v3 + 19748);
    v17 = *(_DWORD *)(v3 + 19684);
    if ( v10 )
      v16 = -1;
    DWORD2(v52[3]) = v16;
    v18 = *(_DWORD *)(v3 + 19692);
    DWORD2(v52[5]) = v17;
    HIDWORD(v52[5]) = *(_DWORD *)(v3 + 19688);
    if ( v18 == 3 )
    {
      LODWORD(v52[6]) = 4;
    }
    else
    {
      v51 = v18 - 1;
      if ( v51 )
      {
        if ( v51 == 1 )
          LODWORD(v52[6]) = 3;
      }
      else
      {
        LODWORD(v52[6]) = 2;
      }
    }
    v10 = *(_DWORD *)(v3 + 19700) == 0;
    DWORD1(v52[6]) = *(_DWORD *)(v3 + 19696);
    BYTE8(v52[6]) = v10;
    v19 = v52[1];
    *(_DWORD *)((char *)&v52[6] + 9) = *(_DWORD *)(v3 + 19704);
    *(_WORD *)((char *)&v52[6] + 13) = *(_WORD *)(v3 + 19708);
    HIBYTE(v52[6]) = *(_BYTE *)(v3 + 19710);
    LOWORD(v52[7]) = *(_WORD *)(v3 + 19711);
    DWORD2(v52[7]) = *(unsigned __int16 *)(v3 + 19676);
    LOBYTE(v52[8]) = *(_BYTE *)(v3 + 19715);
    BYTE8(v52[8]) = *(_BYTE *)(v3 + 19717);
    *(_WORD *)((char *)&v52[8] + 1) = *(_WORD *)(v3 + 19719);
    v20 = *(_DWORD *)(v3 + 19724);
    *(_OWORD *)v4 = v52[0];
    DWORD1(v52[8]) = v20;
    v21 = v52[2];
    v22 = DWORD2(v52[8]);
    *(_OWORD *)(v4 + 16) = v19;
    v23 = v52[3];
    *(_OWORD *)(v4 + 32) = v21;
    v24 = v52[4];
    *(_OWORD *)(v4 + 48) = v23;
    v25 = v52[5];
    *(_OWORD *)(v4 + 64) = v24;
    v26 = v52[6];
    *(_OWORD *)(v4 + 80) = v25;
    v27 = v52[7];
    *(_OWORD *)(v4 + 96) = v26;
    *(_QWORD *)&v26 = *(_QWORD *)&v52[8];
    *(_OWORD *)(v4 + 112) = v27;
    *(_QWORD *)(v4 + 128) = v26;
    *(_DWORD *)(v4 + 136) = v22;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset(Src, 0, 0xD0uLL);
    CurrentIrql = KeGetCurrentIrql();
    v29 = v3;
    LODWORD(Src[0]) = *(_DWORD *)(v3 + 19824);
    HIDWORD(Src[0]) = *(_DWORD *)(v3 + 488);
    LODWORD(Src[1]) = *(_DWORD *)(v3 + 19408);
    HIDWORD(Src[1]) = *(_DWORD *)(v3 + 19888);
    v30 = *(_DWORD *)(v3 + 19800);
    v31 = v30 >> 1;
    v57 = CurrentIrql;
    if ( v30 == -1 )
      v31 = -1;
    LODWORD(Src[24]) = v31;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( (_BYTE)CurrentIrql )
        return 3221225485LL;
      LockArray_high = 0;
    }
    v33 = HIDWORD(Src[22]);
    v34 = Src[22];
    v35 = Src[21];
    v36 = Src[20];
    v37 = HIDWORD(Src[24]);
    v38 = HIDWORD(Src[23]);
    v39 = Src[25];
    v40 = LockArray_high;
    while ( 1 )
    {
      v41 = *(_QWORD *)(v29 + 20320) + 192 * v40;
      Src[2] += *(_QWORD *)v41;
      Src[3] += *(_QWORD *)(v41 + 8);
      Src[4] += *(_QWORD *)(v41 + 16);
      Src[5] += *(_QWORD *)(v41 + 24);
      Src[6] += *(_QWORD *)(v41 + 32);
      Src[7] += *(_QWORD *)(v41 + 40);
      Src[8] += *(_QWORD *)(v41 + 48);
      Src[9] += *(_QWORD *)(v41 + 56);
      Src[10] += *(_QWORD *)(v41 + 64);
      v34 += *(_DWORD *)(v41 + 156);
      v33 += *(_DWORD *)(v41 + 160);
      Src[11] += *(_QWORD *)(v41 + 72);
      Src[12] += *(_QWORD *)(v41 + 80);
      Src[13] += *(_QWORD *)(v41 + 88);
      Src[14] += *(_QWORD *)(v41 + 96);
      Src[15] += *(_QWORD *)(v41 + 104);
      LODWORD(Src[16]) += *(_DWORD *)(v41 + 112);
      LODWORD(Src[17]) += *(_DWORD *)(v41 + 120);
      HIDWORD(Src[17]) += *(_DWORD *)(v41 + 124);
      LODWORD(Src[18]) += *(_DWORD *)(v41 + 128);
      HIDWORD(Src[18]) += *(_DWORD *)(v41 + 132);
      LODWORD(Src[19]) += *(_DWORD *)(v41 + 136);
      HIDWORD(Src[19]) += *(_DWORD *)(v41 + 140);
      v36 += *(_DWORD *)(v41 + 144) + *(_DWORD *)(v41 + 176);
      HIDWORD(Src[20]) += *(_DWORD *)(v41 + 148);
      v35 += *(_DWORD *)(v41 + 152) + *(_DWORD *)(v41 + 172);
      LODWORD(Src[20]) = v36;
      v42 = *(_DWORD *)(v41 + 164) + LODWORD(Src[23]);
      LODWORD(Src[21]) = v35;
      v38 += *(_DWORD *)(v41 + 168);
      v39 += *(_DWORD *)(v41 + 188);
      v37 += *(_DWORD *)(v41 + 184);
      LODWORD(Src[23]) = v42;
      if ( (_BYTE)CurrentIrql )
        break;
      if ( v40 == -1 )
      {
        LockArray_high = 0;
        v40 = 0LL;
      }
      else
      {
        ++LockArray_high;
        ++v40;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v35 = Src[21];
        v36 = Src[20];
        v29 = v56;
        LOBYTE(CurrentIrql) = v57;
        if ( LockArray_high == ActiveProcessorCount )
          break;
      }
    }
    v44 = v34 + v33;
    HIDWORD(Src[22]) = v33;
    v1 = a1;
    LODWORD(Src[22]) = v34;
    LODWORD(Src[25]) = v39;
    HIDWORD(Src[24]) = v37;
    v45 = *(unsigned int *)(a1 + 64);
    v46 = *(void **)(a1 + 56);
    HIDWORD(Src[23]) = v38;
    HIDWORD(Src[21]) = v44;
    memmove(v46, Src, v45);
  }
  v47 = *(void **)(v1 + 72);
  if ( v47 )
  {
    v48 = *(unsigned int *)(v1 + 80);
    v55 = 60;
    memmove(v47, &v55, v48);
  }
  return 0LL;
}
