/*
 * XREFs of NtfsRemoveClose @ 0x1C001C0B0
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsRemoveClose(__int64 a1, char a2, char a3, __int64 a4)
{
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _OWORD *v13; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rcx

  v5 = 0LL;
  v6 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8032));
  v10 = *(_QWORD **)(a1 + 7984);
  if ( v10 != (_QWORD *)(a1 + 7984) )
  {
    v11 = *v10;
    v6 = v10 - 14;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    --*(_DWORD *)(a1 + 8004);
    if ( v10 != (_QWORD *)112 )
      goto LABEL_10;
  }
  if ( a3 && !*(_BYTE *)(a1 + 8002) )
  {
    if ( !*(_BYTE *)(a1 + 8001) )
      goto LABEL_10;
    if ( *(_DWORD *)(a1 + 8008) <= (unsigned int)NtfsMinDelayedCloseCount )
    {
      *(_BYTE *)(a1 + 8001) = 0;
      goto LABEL_10;
    }
  }
  v15 = (_QWORD *)(a1 + 8016);
  v16 = *(_QWORD **)(a1 + 8016);
  if ( v16 == (_QWORD *)(a1 + 8016) )
  {
LABEL_10:
    if ( a3 && !v6 && !a2 )
      *(_BYTE *)(a1 + 8000) = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8032));
    goto LABEL_15;
  }
  v17 = *v16;
  v6 = v16 - 14;
  if ( *(_QWORD **)(*v16 + 8LL) != v16 || (v18 = (_QWORD *)v16[1], (_QWORD *)*v18 != v16) )
    __fastfail(3u);
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  --*(_DWORD *)(*(_QWORD *)(v6[9] + 168LL) + 252LL);
  --*(_DWORD *)(a1 + 8008);
  if ( *(_BYTE *)(a1 + 8002)
    && (_QWORD *)*v15 != v15
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v15 - 40LL) + 168LL) + 4LL) & 1) == 0 )
  {
    *(_BYTE *)(a1 + 8002) = 0;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8032));
  *((_DWORD *)v6 + 3) |= 0x8000u;
LABEL_15:
  if ( v6 )
  {
    v13 = (_OWORD *)v6[10];
    if ( v13 )
    {
      v5 = a4 + 8;
      *(_OWORD *)(a4 + 8) = *v13;
    }
    *(_QWORD *)a4 = v5;
    v6[17] = v6 + 16;
    v6[16] = v6 + 16;
    v6[15] = v6 + 14;
    v6[14] = v6 + 14;
  }
  return v6;
}
