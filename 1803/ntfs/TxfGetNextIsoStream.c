/*
 * XREFs of TxfGetNextIsoStream @ 0x1C00B0008
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C00AFBD4 (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C00AD4DC (NtfsCollateNames.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

bool __fastcall TxfGetNextIsoStream(
        int a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4,
        _OWORD *a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 *a9,
        bool *a10,
        bool *a11)
{
  _OWORD *v11; // rdi
  bool v16; // si
  __int16 v17; // ax
  __int64 Scb; // rax
  __int64 v19; // rbp
  __int64 v20; // rbx
  _OWORD *v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // edx
  bool v28; // zf
  _OWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int16 v32[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v33; // [rsp+48h] [rbp-20h]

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
      Scb = NtfsCreateScb(a1, a2, *a6, a7, 1, 0LL, 0LL);
      v19 = Scb;
      if ( Scb && (*(_DWORD *)(Scb + 184) & 0x20) != 0 )
      {
        v20 = Scb + 144;
        FsRtlAcquireHeaderMutex(Scb + 104, Scb + 144);
        *a8 = *(_QWORD *)(v19 + 32);
        *a9 = *(_QWORD *)(v19 + 456);
        FsRtlReleaseHeaderMutex(v19 + 104, v20);
      }
      else if ( *(_BYTE *)(a3 + 8) )
      {
        *a8 = *(_QWORD *)(a3 + 48);
        *a9 = *(_QWORD *)(a3 + 40);
        if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
        {
          v30 = *(_QWORD *)(a3 + 64);
          *a9 = v30;
          if ( v30 >= 0 )
          {
            v31 = v30;
            if ( v30 > *(_QWORD *)(a3 + 40) )
              v31 = *(_QWORD *)(a3 + 40);
            *a9 = v31;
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
      v23 = *(_QWORD *)(a2 + 88);
      v32[0] = 2 * *(unsigned __int8 *)(a3 + 9);
      v32[1] = v32[0];
      v24 = *(_DWORD *)(v23 + 764);
      v25 = *(_QWORD *)(v23 + 768);
      v33 = a3 + *(unsigned __int16 *)(a3 + 10);
      v26 = NtfsCollateNames(v25, v24, (unsigned __int16 *)v11, v32, 0, 1);
      if ( !v26 )
      {
        v16 = 1;
        v27 = *((_DWORD *)v11 + 5) & 1;
        *a11 = !(*((_BYTE *)v11 + 20) & 1);
        *a10 = 0;
        goto LABEL_24;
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
        goto LABEL_25;
      }
      v11 = (_OWORD *)((char *)v11 + 40);
      *a4 = v11;
      v22 = v11;
      if ( v11 == a5 )
        goto LABEL_2;
    }
    v28 = v22 == a5;
    if ( v22 != a5 )
    {
      v29 = v22;
      do
      {
        if ( (*((_DWORD *)v29 + 5) & 1) != 0 )
          break;
        v22 = (_OWORD *)((char *)v29 + 40);
        *a4 = (_OWORD *)((char *)v29 + 40);
        v29 = v22;
      }
      while ( v22 != a5 );
      v28 = v22 == a5;
    }
    v16 = !v28;
    LOBYTE(v27) = !v28;
    *a11 = v28;
    *a10 = 1;
LABEL_24:
    if ( !(_BYTE)v27 )
      return v16;
LABEL_25:
    *a6 = *((_DWORD *)*a4 + 4);
    *(_OWORD *)a7 = **a4;
    *a8 = *((_QWORD *)*a4 + 3);
    *a9 = *((_QWORD *)*a4 + 4);
    *a4 = (_OWORD *)((char *)*a4 + 40);
  }
  return v16;
}
