/*
 * XREFs of TxfGetNextIsoStream @ 0x1C0137220
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C0136DA0 (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCollateNames @ 0x1C0139E00 (NtfsCollateNames.c)
 */

bool __fastcall TxfGetNextIsoStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        char *a5,
        int *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 *a9,
        bool *a10,
        bool *a11)
{
  char *v11; // rdi
  bool v16; // si
  __int16 v17; // ax
  __int16 *Scb; // rax
  __int16 *v19; // rbp
  __int16 *v20; // rbx
  char *v22; // r8
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // [rsp+28h] [rbp-40h]
  _QWORD v31[2]; // [rsp+40h] [rbp-28h] BYREF

  v11 = *a4;
  if ( *a4 == a5 )
  {
LABEL_2:
    *a11 = a3 == 0;
    v16 = a3 != 0;
    *a10 = a3 == 0;
LABEL_3:
    if ( v16 )
    {
      *a6 = *(_DWORD *)a3;
      v17 = 2 * *(unsigned __int8 *)(a3 + 9);
      *(_WORD *)a7 = v17;
      *(_WORD *)(a7 + 2) = v17;
      *(_QWORD *)(a7 + 8) = a3 + *(unsigned __int16 *)(a3 + 10);
      Scb = NtfsCreateScb(a1, a2, *a6, (const void **)a7, 1, 0LL, 0LL);
      v19 = Scb;
      if ( Scb && (*((_DWORD *)Scb + 46) & 0x20) != 0 )
      {
        v20 = Scb + 72;
        FsRtlAcquireHeaderMutex(Scb + 52, Scb + 72);
        *a8 = *((_QWORD *)v19 + 4);
        *a9 = *((_QWORD *)v19 + 57);
        FsRtlReleaseHeaderMutex(v19 + 52, v20);
      }
      else if ( *(_BYTE *)(a3 + 8) )
      {
        *a8 = *(_QWORD *)(a3 + 48);
        *a9 = *(_QWORD *)(a3 + 40);
        if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
        {
          v28 = *(_QWORD *)(a3 + 64);
          *a9 = v28;
          if ( v28 >= 0 )
          {
            v29 = v28;
            if ( v28 > *(_QWORD *)(a3 + 40) )
              v29 = *(_QWORD *)(a3 + 40);
            *a9 = v29;
          }
          else
          {
            *a9 = 0LL;
          }
        }
      }
      else
      {
        *a8 = *(unsigned int *)(a3 + 16);
        *a9 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
      }
    }
  }
  else
  {
    v22 = *a4;
    while ( a3 )
    {
      v23 = *(_QWORD *)(a2 + 96);
      LOBYTE(v30) = 1;
      v31[0] = 0LL;
      v24 = *(_DWORD *)(v23 + 772);
      v25 = *(_QWORD *)(v23 + 776);
      LOWORD(v31[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
      WORD1(v31[0]) = v31[0];
      v31[1] = a3 + *(unsigned __int16 *)(a3 + 10);
      v26 = NtfsCollateNames(v25, v24, (_DWORD)v11, (unsigned int)v31, 0, v30);
      if ( !v26 )
      {
        v16 = 1;
        v27 = *((_DWORD *)v11 + 5) & 1;
        *a11 = !(v11[20] & 1);
        *a10 = 0;
        goto LABEL_22;
      }
      if ( v26 != -1 )
      {
        v16 = 1;
        *a11 = 0;
        *a10 = 0;
        goto LABEL_3;
      }
      if ( (*((_DWORD *)v11 + 5) & 1) != 0 )
      {
        v16 = 1;
        *a11 = 0;
        *a10 = 1;
        goto LABEL_23;
      }
      v11 += 40;
      *a4 = v11;
      v22 = v11;
      if ( v11 == a5 )
        goto LABEL_2;
    }
    if ( v11 != a5 )
    {
      do
      {
        if ( (*((_DWORD *)v11 + 5) & 1) != 0 )
          break;
        v22 = v11 + 40;
        *a4 = v11 + 40;
        v11 = v22;
      }
      while ( v22 != a5 );
    }
    v16 = v22 != a5;
    LOBYTE(v27) = v22 != a5;
    *a11 = v22 == a5;
    *a10 = 1;
LABEL_22:
    if ( !(_BYTE)v27 )
      return v16;
LABEL_23:
    *a6 = *((_DWORD *)*a4 + 4);
    *(_OWORD *)a7 = *(_OWORD *)*a4;
    *a8 = *((_QWORD *)*a4 + 3);
    *a9 = *((_QWORD *)*a4 + 4);
    *a4 += 40;
  }
  return v16;
}
