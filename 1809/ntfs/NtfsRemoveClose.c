/*
 * XREFs of NtfsRemoveClose @ 0x1C00224B0
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsRemoveClose(__int64 a1, char a2, char a3, char a4, __int64 a5)
{
  __int64 v6; // r15
  _QWORD *v7; // rbx
  _QWORD *v11; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _OWORD *v16; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax

  v6 = 0LL;
  v7 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8312));
  v11 = *(_QWORD **)(a1 + 8264);
  if ( v11 == (_QWORD *)(a1 + 8264) )
    goto LABEL_6;
  v18 = *v11;
  v7 = v11 - 14;
  if ( *(_QWORD **)(*v11 + 8LL) != v11 )
    goto LABEL_27;
  v19 = (_QWORD *)v11[1];
  if ( (_QWORD *)*v19 != v11 )
    goto LABEL_27;
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  --*(_DWORD *)(a1 + 8284);
  if ( v11 == (_QWORD *)112 )
  {
LABEL_6:
    if ( !a3 || *(_BYTE *)(a1 + 8282) )
      goto LABEL_7;
    if ( !*(_BYTE *)(a1 + 8281) )
      goto LABEL_18;
    if ( a4 || *(_DWORD *)(a1 + 8288) > (unsigned int)NtfsMinDelayedCloseCount )
    {
LABEL_7:
      v12 = (_QWORD *)(a1 + 8296);
      v13 = *(_QWORD **)(a1 + 8296);
      if ( v13 != (_QWORD *)(a1 + 8296) )
      {
        v14 = *v13;
        v7 = v13 - 14;
        if ( *(_QWORD **)(*v13 + 8LL) == v13 )
        {
          v15 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v15 == v13 )
          {
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            --*(_DWORD *)(*(_QWORD *)(v7[9] + 168LL) + 268LL);
            --*(_DWORD *)(a1 + 8288);
            if ( *(_BYTE *)(a1 + 8282)
              && (_QWORD *)*v12 != v12
              && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v12 - 40LL) + 168LL) + 4LL) & 1) == 0 )
            {
              *(_BYTE *)(a1 + 8282) = 0;
            }
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8312));
            *((_DWORD *)v7 + 3) |= 0x8000u;
            goto LABEL_12;
          }
        }
LABEL_27:
        __fastfail(3u);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 8281) = 0;
    }
  }
LABEL_18:
  if ( a3 && !v7 && !a2 )
    *(_BYTE *)(a1 + 8280) = 0;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8312));
LABEL_12:
  if ( v7 )
  {
    v16 = (_OWORD *)v7[10];
    if ( v16 )
    {
      v6 = a5 + 8;
      *(_OWORD *)(a5 + 8) = *v16;
    }
    *(_QWORD *)a5 = v6;
    v7[17] = v7 + 16;
    v7[16] = v7 + 16;
    v7[15] = v7 + 14;
    v7[14] = v7 + 14;
  }
  return v7;
}
