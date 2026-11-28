/*
 * XREFs of LfsAllocateLbcb @ 0x1C0111DD8
 * Callers:
 *     LfsWriteLfsRestart @ 0x1C0111A8C (LfsWriteLfsRestart.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C0111D10 (LfsPrepareLfcbForLogRecord.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     LfsAllocateRestartArea @ 0x1C01121BC (LfsAllocateRestartArea.c)
 */

_QWORD *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  ULONG v9; // esi
  __int64 v10; // rcx
  _QWORD *PoolWithTag; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // ebp
  int v15; // r9d
  int *v16; // r14
  int v17; // r8d
  signed __int64 v18; // r10
  signed __int64 v19; // rcx
  __int64 *v20; // r15
  ULONG i; // edx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // edx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rbx
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  __int16 v31; // ax
  void *RestartArea; // rbp
  __int64 v33; // rax
  __int64 v34; // rbx
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  int v37; // eax
  _QWORD *v38; // rcx
  __int64 v39; // rax
  signed __int64 v40; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v9 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
  }
  else
  {
    v10 = a1 + 440;
    *(_DWORD *)(a1 + 432) = v4 - 1;
    PoolWithTag = *(_QWORD **)v10;
    if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10
      || (v12 = *PoolWithTag, *(_QWORD **)(*PoolWithTag + 8LL) != PoolWithTag) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v10 = v12;
    *(_QWORD *)(v12 + 8) = v10;
  }
  if ( !PoolWithTag )
  {
    v37 = *(_DWORD *)(a1 + 432);
    if ( !v37 )
      ExRaiseStatus(-1073741670);
    v38 = (_QWORD *)(a1 + 440);
    PoolWithTag = *(_QWORD **)(a1 + 440);
    *(_DWORD *)(a1 + 432) = v37 - 1;
    if ( PoolWithTag[1] != a1 + 440 || (v39 = *PoolWithTag, *(_QWORD **)(*PoolWithTag + 8LL) != PoolWithTag) )
      __fastfail(3u);
    *v38 = v39;
    *(_QWORD *)(v39 + 8) = v38;
  }
  memset(PoolWithTag, 0, 0x70uLL);
  *(_DWORD *)PoolWithTag = 7342082;
  v14 = a2 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      *((_DWORD *)PoolWithTag + 27) |= 0x20u;
      LOBYTE(v13) = a4;
      RestartArea = (void *)LfsAllocateRestartArea(a1, *(unsigned int *)(a1 + 236), v13);
      memmove(RestartArea, *(const void **)(a1 + 200), *(unsigned int *)(a1 + 236));
      if ( !*(_BYTE *)(a1 + 258) )
        PoolWithTag[5] += *(unsigned int *)(a1 + 40);
      v9 = *(_DWORD *)(a1 + 236);
      PoolWithTag[9] = RestartArea;
      v33 = *(unsigned int *)(a1 + 548) + **(_QWORD **)(a1 + 200);
      PoolWithTag[11] = v33;
      PoolWithTag[12] = v33;
      ++*(_DWORD *)(a1 + 548);
      *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
      v34 = a1 + 128;
      v35 = PoolWithTag + 1;
      v36 = *(_QWORD **)(v34 + 8);
      if ( *v36 != v34 )
        __fastfail(3u);
      *v35 = v34;
      PoolWithTag[2] = v36;
      *v36 = v35;
      *(_QWORD *)(v34 + 8) = v35;
    }
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 428);
    v16 = (int *)(a1 + 64);
    if ( (v15 & 8) != 0 )
    {
      v17 = *v16;
      v18 = *(_QWORD *)v16;
      v19 = *(_QWORD *)(a1 + 32);
      v9 = ((v17 + 0x40000) & 0xFFFC0000) - v17;
      if ( *(_QWORD *)v16 + v9 > v19 )
        v9 = v19 - v17;
      if ( (v15 & 0x20) == 0
        && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
      {
        HIDWORD(v40) = HIDWORD(*(_QWORD *)(a1 + 272));
        LODWORD(v40) = *(_QWORD *)(a1 + 272) & *(_DWORD *)(a1 + 48);
        if ( v18 < v40 && v18 + v9 > v40 )
          v9 = (*(_QWORD *)(a1 + 272) & *(_DWORD *)(a1 + 48)) - v17;
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 40);
    }
    if ( (v15 & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
    {
      v20 = PoolWithTag + 9;
      CcMapData(
        *(PFILE_OBJECT *)(a1 + 24),
        (PLARGE_INTEGER)(a1 + 64),
        v9,
        1u,
        (PVOID *)PoolWithTag + 10,
        (PVOID *)PoolWithTag + 9);
    }
    else
    {
      v20 = PoolWithTag + 9;
      CcPreparePinWrite(
        *(PFILE_OBJECT *)(a1 + 24),
        (PLARGE_INTEGER)(a1 + 64),
        v9,
        0,
        a3 != 0 ? 97 : 33,
        (PVOID *)PoolWithTag + 10,
        (PVOID *)PoolWithTag + 9);
    }
    for ( i = 0; i < v9; i += *(_DWORD *)(a1 + 40) )
    {
      v22 = *v20 + i;
      *(_DWORD *)v22 = 1146241874;
      *(_WORD *)(v22 + 4) = *(_WORD *)(a1 + 420);
      *(_WORD *)(v22 + 6) = *(_WORD *)(a1 + 418);
      if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
      {
        *(_DWORD *)(v22 + 16) = 0;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
          *(_QWORD *)(v22 + 32) = 0LL;
        *(_QWORD *)(v22 + 8) = 0LL;
      }
      v23 = *(unsigned __int16 *)(a1 + 420);
      if ( !*(_WORD *)(v23 + v22) )
      {
        v31 = LfsUsaSeqNumber;
        *(_WORD *)(v23 + v22) = LfsUsaSeqNumber;
        LfsUsaSeqNumber = v31 + 1;
      }
    }
    v24 = *(_DWORD *)(a1 + 428);
    if ( (v24 & 0x14) == 0 && *(_QWORD *)v16 == *(_QWORD *)(a1 + 56) )
    {
      if ( !(++*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124)) )
        KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
      if ( (v24 & 1) == 0 && *(_QWORD *)(a1 + 104) >= *(_QWORD *)(a1 + 112) )
      {
        *((_DWORD *)PoolWithTag + 27) |= 1u;
        *(_DWORD *)(a1 + 428) |= 1u;
      }
    }
    PoolWithTag[5] = *(_QWORD *)v16;
    PoolWithTag[7] = *(_QWORD *)(a1 + 104);
    *((_DWORD *)PoolWithTag + 16) = 0;
    *(_QWORD *)v16 += v9;
    if ( *(_QWORD *)v16 >= *(_QWORD *)(a1 + 32) )
      *(_QWORD *)v16 = *(_QWORD *)(a1 + 56);
    v25 = *(_DWORD *)(a1 + 428);
    if ( (v25 & 0x10) != 0 )
    {
      if ( (v25 & 0x800) != 0 )
      {
        v25 &= ~0x800u;
        *(_DWORD *)(a1 + 428) = v25;
      }
      *(_DWORD *)(a1 + 428) = v25 & 0xFFFFFFEF;
      v26 = *v20;
      *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
      *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v26 + 16);
      PoolWithTag[11] = *(_QWORD *)(v26 + 8);
      PoolWithTag[12] = *(_QWORD *)(v26 + 32);
    }
    v27 = a1 + 144;
    v28 = PoolWithTag + 3;
    v29 = *(_QWORD **)(v27 + 8);
    if ( *v29 != v27 )
      __fastfail(3u);
    *v28 = v27;
    PoolWithTag[4] = v29;
    *v29 = v28;
    *(_QWORD *)(v27 + 8) = v28;
    *((_DWORD *)PoolWithTag + 27) |= 2u;
  }
  *((_DWORD *)PoolWithTag + 12) = v9;
  return PoolWithTag;
}
