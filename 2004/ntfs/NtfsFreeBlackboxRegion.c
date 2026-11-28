/*
 * XREFs of NtfsFreeBlackboxRegion @ 0x1C0231968
 * Callers:
 *     NtfsAllocBlackboxRegion @ 0x1C0231608 (NtfsAllocBlackboxRegion.c)
 *     NtfsPutBlackboxRecord @ 0x1C02324D4 (NtfsPutBlackboxRecord.c)
 *     NtfsRemoveBlackboxRecord @ 0x1C0232F84 (NtfsRemoveBlackboxRecord.c)
 * Callees:
 *     NtfsWriteBlackboxRegion @ 0x1C0233148 (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsFreeBlackboxRegion(_WORD *a1, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned __int16 *v6; // r12
  char v7; // cl
  __int64 v8; // r15
  unsigned __int16 *v9; // rdi
  __int64 v10; // rax
  __int64 *v11; // r14
  int v12; // ecx
  int v13; // r8d
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  unsigned __int16 **v16; // rax
  _WORD *PoolWithTag; // rax
  unsigned int v18; // edi
  __int64 v19; // rax
  __int64 Src; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-30h]

  v6 = 0LL;
  v22 = 0LL;
  v7 = 0;
  if ( a1 )
  {
    a2 = a1[8];
    a3 = a1[9];
  }
  Src = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a3 || !a2 )
  {
    v18 = -1073741811;
    goto LABEL_35;
  }
  LODWORD(Src) = 0;
  HIDWORD(Src) = (unsigned __int16)(a2 + a3);
  if ( (unsigned __int16)(a2 + a3) >= (unsigned __int16)word_1C0095820 )
    WORD2(Src) = 0;
  NtfsWriteBlackboxRegion(&Src);
  ExAcquireFastMutex(&FastMutex);
  v7 = 1;
  v10 = qword_1C0095828;
  v11 = &qword_1C0095828;
  while ( (__int64 *)v10 != &qword_1C0095828 )
  {
    if ( a2 < *(_WORD *)(v10 + 16) )
    {
      v9 = (unsigned __int16 *)v10;
      break;
    }
    v8 = v10;
    v10 = *(_QWORD *)v10;
  }
  if ( v8 )
  {
    v12 = *(unsigned __int16 *)(v8 + 18);
    v13 = *(unsigned __int16 *)(v8 + 16);
    if ( v13 + v12 == a2 )
    {
      v14 = a3 + v12;
      *(_WORD *)(v8 + 18) = v14;
      if ( !v9 || v9[8] != v14 + v13 )
        goto LABEL_33;
      *(_WORD *)(v8 + 18) = v14 + v9[9];
      v15 = *(_QWORD *)v9;
      v16 = (unsigned __int16 **)*((_QWORD *)v9 + 1);
      if ( *(unsigned __int16 **)(*(_QWORD *)v9 + 8LL) == v9 && *v16 == v9 )
      {
        *v16 = (unsigned __int16 *)v15;
        *(_QWORD *)(v15 + 8) = v16;
        v6 = v9;
        v22 = v9;
LABEL_33:
        v7 = 1;
        goto LABEL_34;
      }
      goto LABEL_30;
    }
    v7 = 1;
  }
  if ( !v9 || v9[8] != a2 + a3 )
  {
    if ( !a1 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
      a1 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v18 = -1073741670;
        v7 = 1;
        goto LABEL_35;
      }
      PoolWithTag[8] = a2;
      PoolWithTag[9] = a3;
    }
    if ( v8 )
      v11 = (__int64 *)v8;
    v19 = *v11;
    if ( *(__int64 **)(*v11 + 8) == v11 )
    {
      *(_QWORD *)a1 = v19;
      *((_QWORD *)a1 + 1) = v11;
      *(_QWORD *)(v19 + 8) = a1;
      *v11 = (__int64)a1;
      a1 = 0LL;
      goto LABEL_33;
    }
LABEL_30:
    __fastfail(3u);
  }
  v9[8] = a2;
  v9[9] += a3;
LABEL_34:
  v18 = 0;
LABEL_35:
  if ( v7 )
    ExReleaseFastMutex(&FastMutex);
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v18;
}
