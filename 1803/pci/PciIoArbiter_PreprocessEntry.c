/*
 * XREFs of PciIoArbiter_PreprocessEntry @ 0x1C0043120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciIoArbiter_PreprocessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // r10
  __int64 v4; // rcx
  _BYTE *v5; // r15
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  char v8; // bp
  char v9; // si
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r11
  __int64 v13; // rcx
  __int16 v14; // ax
  __int64 v15; // r9
  char v16; // r8
  char v17; // r10
  char v18; // r8
  __int64 v19; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int16 v23; // cx
  __int64 v24; // rax
  __int16 v25; // ax

  v2 = *(_QWORD *)(a2 + 32);
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_BYTE **)(v4 + 64);
  if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v4 + 8) == WPP_MAIN_CB.Dpc.DeferredRoutine
    && *(_DWORD *)(v2 + 40) == 4
    && (v5[1328] & 0x10) != 0 )
  {
    return 2147483665LL;
  }
  if ( (*(_BYTE *)(a2 + 72) & 1) != 0 )
    return 0LL;
  v6 = *(_QWORD *)(a2 + 56);
  v7 = v6;
  v8 = 0;
  v9 = 0;
  v10 = (unsigned __int64)*(unsigned int *)(a2 + 48) << 6;
  v11 = 0LL;
  *(_QWORD *)(a2 + 72) = 1LL;
  v12 = v10 + v6;
  if ( v6 < v10 + v6 )
  {
    do
    {
      if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v4 + 8) == DeferredRoutine
        && *(char *)(*(_QWORD *)(v7 + 40) + 4LL) < 0 )
      {
        v8 = 1;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 4LL) & 0x3C) == 0 )
        v9 = 1;
      if ( *(_QWORD *)(v7 + 8) > v11 )
        v11 = *(_QWORD *)(v7 + 8);
      v7 += 64LL;
    }
    while ( v7 < v12 );
    if ( v9 )
    {
      *(_QWORD *)(a2 + 72) = 3LL;
      v22 = *(_DWORD *)(v2 + 56);
      if ( v22 == 5 )
      {
        v23 = 32;
      }
      else if ( v22 == 1 || v22 == 14 )
      {
        v25 = 4;
        if ( v11 > 0x3FF )
          v25 = 16;
        v23 = v25;
      }
      else
      {
        v23 = 16;
      }
      if ( v6 < v12 )
      {
        do
        {
          v24 = *(_QWORD *)(v6 + 40);
          v6 += 64LL;
          *(_WORD *)(v24 + 4) |= v23;
        }
        while ( v6 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
      }
    }
    else if ( v6 < v12 )
    {
      do
      {
        v13 = *(_QWORD *)(v6 + 40);
        v14 = *(_WORD *)(v13 + 4);
        if ( (v14 & 4) != 0 && v11 > 0x3FF )
        {
          *(_WORD *)(v13 + 4) = v14 & 0xFFFB;
          *(_WORD *)(*(_QWORD *)(v6 + 40) + 4LL) |= 0x10u;
        }
        v6 += 64LL;
      }
      while ( v6 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
    }
  }
  if ( !v8 )
  {
LABEL_15:
    v15 = *(_QWORD *)(a2 + 40);
    if ( !v15 )
      v15 = *(_QWORD *)(a2 + 56);
    v16 = *(_BYTE *)(a2 + 66) & 0xDF;
    v17 = *(_BYTE *)(a2 + 67) & 0xEF;
    *(_BYTE *)(a2 + 66) = v16;
    *(_BYTE *)(a2 + 67) = v17;
    if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 4LL) & 0x20) != 0 )
    {
      v16 |= 0x20u;
      v17 |= 0x10u;
      *(_BYTE *)(a2 + 66) = v16;
      *(_BYTE *)(a2 + 67) = v17;
    }
    v18 = v16 & 0xFB;
    *(_BYTE *)(a2 + 66) = v18;
    if ( (*(_DWORD *)(v15 + 36) & 2) != 0 )
      *(_BYTE *)(a2 + 66) = v18 | 4;
    v19 = *(_QWORD *)(a2 + 32);
    if ( (*(_DWORD *)(v19 + 40) & 0xFFFFFFFD) == 0 || (*(_DWORD *)(v19 + 44) & 1) != 0 )
      *(_BYTE *)(a2 + 67) = v17 | 1;
    return 0LL;
  }
  if ( (unsigned __int8)(v5[44] - 1) <= 1u )
  {
    v21 = *(_QWORD *)(a2 + 72);
    if ( (v5[1022] & 4) != 0 )
    {
      v21 |= 4uLL;
      *(_QWORD *)(a2 + 72) = v21;
    }
    *(_QWORD *)(a2 + 72) = v21 | 8;
    goto LABEL_15;
  }
  return 3221225485LL;
}
