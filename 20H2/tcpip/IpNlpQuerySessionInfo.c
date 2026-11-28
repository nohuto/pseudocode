/*
 * XREFs of IpNlpQuerySessionInfo @ 0x1C007E430
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C003685C (IppFindCompartmentById.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  unsigned int **v2; // rsi
  __int64 *v4; // r14
  unsigned int v5; // ebx
  KIRQL v6; // r12
  __int64 CompartmentById; // r15
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // r8d
  char v12; // al
  unsigned int v13; // eax
  _BYTE *v14; // rcx
  int v15; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // ecx
  unsigned __int8 v22; // al
  _DWORD *v23; // r8
  __int16 v24; // cx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // ecx
  int v28; // ecx
  unsigned int v29; // ecx
  int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  bool v33; // cl
  unsigned int v34; // ecx
  int v35; // r8d
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  unsigned int *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // r11
  unsigned int *v43; // rax
  int v44; // r9d
  __int64 v45; // r10
  __int64 v46; // r8
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  unsigned int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(unsigned int ***)(a1 + 24);
  v4 = *(__int64 **)a1;
  v5 = 0;
  v6 = 0;
  if ( v1 && v1 != 41 )
    return 3221225485LL;
  CompartmentById = *(_QWORD *)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 32), 1u);
  else
    CompartmentById = IppFindCompartmentById(*v4, *(_DWORD *)(a1 + 16));
  if ( !CompartmentById )
    return 3221225485LL;
  if ( v2 )
  {
    v6 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v2 + 30);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 14, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 30);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  v8 = *(_DWORD *)(a1 + 36);
  if ( v8 > 60 )
  {
    v52 = v8 - 70;
    if ( v52 )
    {
      v15 = 4;
      v53 = v52 - 1;
      if ( !v53 )
      {
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_161;
        if ( v2 )
        {
          v30 = (*((unsigned __int8 *)v2 + 46) >> 4) & 3;
          goto LABEL_155;
        }
        goto LABEL_154;
      }
      v54 = v53 - 4;
      if ( v54 )
      {
        if ( v54 == 1 )
        {
          if ( *(_DWORD *)(a1 + 48) >= 4u )
          {
            if ( v2 )
              v30 = *((_DWORD *)v2 + 27);
            else
              v30 = -1;
            goto LABEL_155;
          }
          goto LABEL_161;
        }
        goto LABEL_185;
      }
      if ( *(_WORD *)(v4[5] + 4) != 17 )
        goto LABEL_160;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_161;
      if ( !v2 )
        goto LABEL_154;
      v41 = *((unsigned __int8 *)v2 + 46);
LABEL_133:
      v25 = v41 >> 6;
      goto LABEL_199;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_160;
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_161;
    if ( !v2 )
      goto LABEL_154;
    v51 = *((unsigned __int8 *)v2 + 46);
LABEL_198:
    v25 = v51 >> 2;
    goto LABEL_199;
  }
  if ( v8 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_160;
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_161;
    if ( !v2 )
      goto LABEL_154;
    v34 = *((unsigned __int8 *)v2 + 46);
    goto LABEL_105;
  }
  if ( v8 <= 23 )
  {
    if ( v8 == 23 )
    {
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) >= 4u )
      {
        if ( v2 )
          v35 = *((unsigned __int8 *)v2 + 48);
        else
          v35 = 10;
        **(_DWORD **)(a1 + 40) = v35;
        goto LABEL_20;
      }
      goto LABEL_161;
    }
    if ( v8 > 10 )
    {
      v9 = v8 - 11;
      if ( v9 )
      {
        v10 = v9 - 3;
        if ( !v10 )
        {
          v11 = *(_DWORD *)(a1 + 48);
          if ( v11 )
          {
            if ( v2 )
              v12 = *((_BYTE *)v2 + 44) >> 2;
            else
              v12 = *(_BYTE *)(v4[5] + 14) >> 1;
            LOBYTE(v13) = v12 & 1;
LABEL_17:
            v14 = *(_BYTE **)(a1 + 40);
            v15 = 4;
            if ( v11 < 4 )
            {
              *v14 = v13;
LABEL_19:
              v15 = 1;
LABEL_20:
              *(_DWORD *)(a1 + 48) = v15;
              goto LABEL_21;
            }
            v13 = (unsigned __int8)v13;
LABEL_47:
            *(_DWORD *)v14 = v13;
            goto LABEL_20;
          }
          goto LABEL_161;
        }
        v27 = v10 - 5;
        if ( v27 )
        {
          v28 = v27 - 2;
          if ( v28 )
          {
            if ( v28 == 1 )
            {
              if ( *(_WORD *)(v4[5] + 4) != 6 )
              {
                v15 = 4;
                if ( *(_DWORD *)(a1 + 48) >= 4u )
                {
                  if ( v2 )
                  {
                    v29 = *((unsigned __int8 *)v2 + 44);
LABEL_84:
                    v30 = v29 >> 7;
LABEL_155:
                    **(_DWORD **)(a1 + 40) = v30;
                    goto LABEL_20;
                  }
LABEL_85:
                  v30 = 1;
                  goto LABEL_155;
                }
LABEL_161:
                v5 = -1073741789;
                goto LABEL_21;
              }
LABEL_160:
              v5 = -1073741811;
              goto LABEL_21;
            }
LABEL_185:
            v5 = -1073741637;
LABEL_21:
            if ( v2 )
            {
              _InterlockedAdd((volatile signed __int32 *)v2 + 30, 0xFFFFFFFF);
              KeLowerIrql(v6);
            }
            goto LABEL_23;
          }
          if ( *(_WORD *)(v4[5] + 4) == 6 )
            goto LABEL_160;
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_161;
          if ( v2 )
          {
            v25 = *((unsigned __int8 *)v2 + 44) >> 4;
            goto LABEL_199;
          }
          goto LABEL_154;
        }
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_160;
        v15 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_161;
        if ( !v2 )
          goto LABEL_154;
        v31 = *((unsigned __int8 *)v2 + 44);
LABEL_95:
        v25 = v31 >> 3;
        goto LABEL_199;
      }
      if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
        goto LABEL_160;
      v32 = *(_DWORD *)(a1 + 48);
      if ( !v32 )
        goto LABEL_161;
      v15 = 4;
      if ( v32 < 4 )
      {
        if ( v2 )
          v33 = (*((_BYTE *)v2 + 44) & 2) != 0;
        else
          v33 = 1;
        **(_BYTE **)(a1 + 40) = v33;
        goto LABEL_19;
      }
      if ( !v2 )
        goto LABEL_85;
      v34 = *((unsigned __int8 *)v2 + 44);
LABEL_105:
      v25 = v34 >> 1;
      goto LABEL_199;
    }
    if ( v8 == 10 )
    {
      if ( (*(_BYTE *)(v4[5] + 14) & 1) == 0 )
      {
        v11 = *(_DWORD *)(a1 + 48);
        if ( v11 )
        {
          if ( !v2 || *((_WORD *)v2 + 20) == 0xFFFF )
            LOBYTE(v13) = 1;
          else
            LOBYTE(v13) = *((_BYTE *)v2 + 40);
          goto LABEL_17;
        }
        goto LABEL_161;
      }
      goto LABEL_160;
    }
    v17 = v8 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          v21 = *(_DWORD *)(a1 + 48);
          if ( v21 )
          {
            if ( v2 )
              v22 = *((_BYTE *)v2 + 49);
            else
              v22 = 0;
            v23 = *(_DWORD **)(a1 + 40);
            v15 = 4;
            if ( v21 >= 4 )
            {
              *v23 = v22;
              goto LABEL_20;
            }
            *(_BYTE *)v23 = v22;
            goto LABEL_19;
          }
          goto LABEL_161;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          v11 = *(_DWORD *)(a1 + 48);
          if ( v11 )
          {
            if ( !v2 || *((_WORD *)v2 + 21) == 0xFFFF )
              LOBYTE(v13) = *(_BYTE *)(CompartmentById + 65);
            else
              LOBYTE(v13) = *((_BYTE *)v2 + 42);
            goto LABEL_17;
          }
          goto LABEL_161;
        }
        if ( v20 != 5 )
          goto LABEL_185;
        if ( (*(_BYTE *)(v4[5] + 14) & 1) != 0 )
          goto LABEL_160;
        v15 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_161;
        **(_DWORD **)(a1 + 40) = 0;
        if ( !v2 || !v2[1] )
          goto LABEL_20;
        v13 = *((_DWORD *)v2 + 26);
LABEL_45:
        v14 = *(_BYTE **)(a1 + 40);
        goto LABEL_47;
      }
      v24 = *(_WORD *)(v4[5] + 4);
      if ( v24 == 6 || v24 == 17 )
        goto LABEL_160;
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_161;
      if ( v2 )
      {
        LOBYTE(v25) = *((_BYTE *)v2 + 44);
LABEL_199:
        v30 = v25 & 1;
        goto LABEL_155;
      }
LABEL_154:
      v30 = 0;
      goto LABEL_155;
    }
    if ( v2 )
    {
      v26 = *((unsigned __int16 *)v2 + 26);
      if ( *(_DWORD *)(a1 + 48) < v26 )
        goto LABEL_161;
      if ( (_WORD)v26 )
      {
        memmove(*(void **)(a1 + 40), v2[7], *((unsigned __int16 *)v2 + 26));
        LOWORD(v26) = *((_WORD *)v2 + 26);
      }
      goto LABEL_70;
    }
    goto LABEL_69;
  }
  if ( v8 > 33 )
  {
    v47 = v8 - 38;
    if ( v47 )
    {
      v48 = v47 - 2;
      if ( v48 )
      {
        v49 = v48 - 7;
        if ( !v49 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
            goto LABEL_160;
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_161;
          if ( v2 )
          {
            v29 = *((unsigned __int8 *)v2 + 45);
            goto LABEL_84;
          }
          goto LABEL_154;
        }
        v50 = v49 - 3;
        if ( !v50 )
        {
          if ( *(_WORD *)(v4[5] + 4) == 6 )
            goto LABEL_160;
          v15 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_161;
          if ( v2 )
          {
            LOBYTE(v25) = *((_BYTE *)v2 + 46);
            goto LABEL_199;
          }
          goto LABEL_154;
        }
        if ( v50 != 1 )
          goto LABEL_185;
        if ( *(_WORD *)(v4[5] + 4) == 6 )
          goto LABEL_160;
        v15 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_161;
        if ( !v2 )
          goto LABEL_154;
        v31 = *((unsigned __int8 *)v2 + 46);
        goto LABEL_95;
      }
      if ( *(_WORD *)(v4[5] + 4) == 6 )
        goto LABEL_160;
      v15 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_161;
      if ( !v2 )
        goto LABEL_154;
      v41 = *((unsigned __int8 *)v2 + 45);
      goto LABEL_133;
    }
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_160;
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_161;
    if ( !v2 )
      goto LABEL_154;
    v51 = *((unsigned __int8 *)v2 + 45);
    goto LABEL_198;
  }
  if ( v8 == 33 )
  {
    v42 = *(_QWORD *)(a1 + 40);
    if ( !v2 )
      goto LABEL_160;
    v43 = *v2;
    if ( !*v2 )
      goto LABEL_160;
    v44 = *v43;
    v45 = *v43;
    if ( 4 * v45 > (unsigned __int64)*(unsigned int *)(a1 + 48) )
      goto LABEL_161;
    if ( v44 )
    {
      v46 = 0LL;
      do
      {
        *(_DWORD *)(v46 * 4 + v42) = (*v2)[v46 + 1];
        ++v46;
        --v45;
      }
      while ( v45 );
    }
    v26 = 4 * v44;
LABEL_145:
    *(_DWORD *)(a1 + 48) = v26;
    goto LABEL_21;
  }
  v36 = v8 - 24;
  if ( !v36 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_160;
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_161;
    if ( v2 )
    {
      v25 = *((unsigned __int8 *)v2 + 44) >> 5;
      goto LABEL_199;
    }
    goto LABEL_154;
  }
  v37 = v36 - 1;
  if ( !v37 )
  {
    if ( *(_WORD *)(v4[5] + 4) == 6 )
      goto LABEL_160;
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_161;
    if ( !v2 )
      goto LABEL_154;
    v41 = *((unsigned __int8 *)v2 + 44);
    goto LABEL_133;
  }
  v38 = v37 - 3;
  if ( !v38 )
  {
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      v30 = 0;
      if ( v2 )
        LOBYTE(v30) = *v2 != 0LL;
      goto LABEL_155;
    }
    goto LABEL_161;
  }
  v39 = v38 - 3;
  if ( !v39 )
  {
    v15 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_161;
    **(_DWORD **)(a1 + 40) = 0;
    if ( !v2 )
      goto LABEL_20;
    v40 = v2[2];
    if ( !v40 )
      goto LABEL_20;
    v13 = v40[2];
    goto LABEL_45;
  }
  if ( v39 != 1 )
    goto LABEL_185;
  if ( v2 )
  {
    v26 = *((unsigned __int16 *)v2 + 33);
    if ( *(_DWORD *)(a1 + 48) < v26 )
      goto LABEL_161;
    if ( (_WORD)v26 )
    {
      memmove(*(void **)(a1 + 40), v2[9], *((unsigned __int16 *)v2 + 33));
      LOWORD(v26) = *((_WORD *)v2 + 33);
    }
LABEL_70:
    v26 = (unsigned __int16)v26;
    goto LABEL_145;
  }
LABEL_69:
  *(_DWORD *)(a1 + 48) = 0;
LABEL_23:
  if ( *(int *)(CompartmentById + 32) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentById + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(CompartmentById + 128),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  return v5;
}
