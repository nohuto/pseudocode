/*
 * XREFs of NtfsRemoveClose @ 0x1C0003170
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsRemoveClose(__int64 a1, char a2, char a3, char a4, char *a5)
{
  _QWORD *v9; // rbx
  char v10; // si
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rax

  v9 = 0LL;
  v10 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8440));
  v11 = a1 + 8384;
  v12 = *(_QWORD **)(a1 + 8384);
  if ( v12 != (_QWORD *)(a1 + 8384) )
  {
    v21 = *v12;
    v9 = *(_QWORD **)(a1 + 8384);
    if ( *(_QWORD **)(*v12 + 8LL) == v12 )
    {
      v22 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v22 == v9 )
      {
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        --*(_DWORD *)(a1 + 8404);
        goto LABEL_16;
      }
    }
    goto LABEL_32;
  }
  if ( a3 && !*(_BYTE *)(a1 + 8401) )
  {
    if ( !*(_BYTE *)(a1 + 8402) )
      goto LABEL_16;
    if ( !a4 && *(_DWORD *)(a1 + 8412) <= (unsigned int)NtfsMinDelayCloseCount )
    {
      *(_BYTE *)(a1 + 8402) = 0;
      goto LABEL_16;
    }
  }
  v13 = *(_QWORD *)(a1 + 8424);
  if ( v13 != a1 + 8424 )
  {
    v9 = *(_QWORD **)(a1 + 8424);
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 56) + 168LL);
    if ( *(_QWORD **)(v14 + 264) == v9 )
    {
      v15 = (_QWORD *)v9[2];
      if ( v15 == v9 + 2 )
        *(_QWORD *)(v14 + 264) = 0LL;
      else
        *(_QWORD *)(v14 + 264) = v15 - 2;
    }
    v16 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) == v9 )
    {
      v17 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v17 == v9 )
      {
        *v17 = v16;
        *(_QWORD *)(v16 + 8) = v17;
        v18 = v9[2];
        if ( *(_QWORD **)(v18 + 8) == v9 + 2 )
        {
          v19 = (_QWORD *)v9[3];
          if ( (_QWORD *)*v19 == v9 + 2 )
          {
            *v19 = v18;
            v10 = 1;
            *(_QWORD *)(v18 + 8) = v19;
            --*(_DWORD *)(*(_QWORD *)(v9[7] + 168LL) + 260LL);
            --*(_DWORD *)(a1 + 8412);
            goto LABEL_16;
          }
        }
      }
    }
LABEL_32:
    __fastfail(3u);
  }
LABEL_16:
  if ( *(_BYTE *)(a1 + 8401)
    && (*(_QWORD *)v11 == v11 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 56LL) + 168LL) + 4LL) & 1) == 0) )
  {
    *(_BYTE *)(a1 + 8401) = 0;
  }
  if ( !v10 && a3 && !v9 && !a2 )
    *(_BYTE *)(a1 + 8400) = 0;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8440));
  *a5 = v10;
  return v9;
}
