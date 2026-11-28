/*
 * XREFs of IpNlpQuerySessionInfo @ 0x1C005B0A0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int **v4; // rsi
  __int64 *v6; // r14
  unsigned int v7; // ebx
  KIRQL v8; // r12
  __int64 CompartmentById; // r15
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned int v13; // r8d
  char v14; // al
  unsigned int v15; // eax
  _BYTE *v16; // rcx
  int v17; // edx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // ecx
  unsigned __int8 v24; // al
  _DWORD *v25; // r8
  __int16 v26; // cx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  int v29; // ecx
  int v30; // ecx
  unsigned int v31; // ecx
  int v32; // ecx
  unsigned int v33; // eax
  bool v34; // cl
  unsigned int v35; // ecx
  int v36; // r8d
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  unsigned int *v41; // rax
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  __int64 v44; // r11
  unsigned int *v45; // rax
  int v46; // r9d
  __int64 v47; // r10
  __int64 v48; // r8
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  unsigned int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 32);
  v4 = *(unsigned int ***)(a1 + 24);
  v6 = *(__int64 **)a1;
  v7 = 0;
  v8 = 0;
  if ( v3 && v3 != 41 )
    return 3221225485LL;
  CompartmentById = *(_QWORD *)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 32), 1u);
  else
    CompartmentById = IppFindCompartmentById(*v6, *(unsigned int *)(a1 + 16), a3);
  if ( !CompartmentById )
    return 3221225485LL;
  if ( v4 )
  {
    v8 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v4 + 30);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v4 + 14) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v4 + 30);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4 + 14, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v4 + 30);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  v10 = *(_DWORD *)(a1 + 36);
  if ( v10 > 60 )
  {
    v54 = v10 - 70;
    if ( !v54 )
    {
      if ( *(_WORD *)(v6[5] + 4) == 6 )
        goto LABEL_158;
      v17 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_159;
      if ( !v4 )
        goto LABEL_156;
      v35 = *((unsigned __int8 *)v4 + 46);
      goto LABEL_191;
    }
    v17 = 4;
    v55 = v54 - 1;
    if ( !v55 )
    {
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_159;
      if ( v4 )
      {
        v32 = (*((unsigned __int8 *)v4 + 46) >> 3) & 3;
        goto LABEL_157;
      }
      goto LABEL_156;
    }
    if ( v55 != 4 )
      goto LABEL_183;
    if ( *(_WORD *)(v6[5] + 4) != 17 )
      goto LABEL_158;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_159;
    if ( !v4 )
      goto LABEL_156;
    v43 = *((unsigned __int8 *)v4 + 46);
LABEL_134:
    v27 = v43 >> 5;
    goto LABEL_192;
  }
  if ( v10 == 60 )
  {
    if ( *(_WORD *)(v6[5] + 4) == 6 )
      goto LABEL_158;
    v17 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_159;
    if ( v4 )
    {
      LOBYTE(v27) = *((_BYTE *)v4 + 46);
      goto LABEL_192;
    }
    goto LABEL_156;
  }
  if ( v10 <= 23 )
  {
    if ( v10 == 23 )
    {
      v17 = 4;
      if ( *(_DWORD *)(a1 + 48) >= 4u )
      {
        if ( v4 )
          v36 = *((unsigned __int8 *)v4 + 48);
        else
          v36 = 10;
        **(_DWORD **)(a1 + 40) = v36;
        goto LABEL_20;
      }
      goto LABEL_159;
    }
    if ( v10 > 10 )
    {
      v11 = v10 - 11;
      if ( v11 )
      {
        v12 = v11 - 3;
        if ( !v12 )
        {
          v13 = *(_DWORD *)(a1 + 48);
          if ( v13 )
          {
            if ( v4 )
              v14 = *((_BYTE *)v4 + 44) >> 2;
            else
              v14 = *(_BYTE *)(v6[5] + 8) >> 1;
            LOBYTE(v15) = v14 & 1;
LABEL_17:
            v16 = *(_BYTE **)(a1 + 40);
            v17 = 4;
            if ( v13 < 4 )
            {
              *v16 = v15;
LABEL_19:
              v17 = 1;
LABEL_20:
              *(_DWORD *)(a1 + 48) = v17;
              goto LABEL_21;
            }
            v15 = (unsigned __int8)v15;
LABEL_47:
            *(_DWORD *)v16 = v15;
            goto LABEL_20;
          }
          goto LABEL_159;
        }
        v29 = v12 - 5;
        if ( v29 )
        {
          v30 = v29 - 2;
          if ( v30 )
          {
            if ( v30 == 1 )
            {
              if ( *(_WORD *)(v6[5] + 4) != 6 )
              {
                v17 = 4;
                if ( *(_DWORD *)(a1 + 48) >= 4u )
                {
                  if ( v4 )
                  {
                    v31 = *((unsigned __int8 *)v4 + 44);
LABEL_83:
                    v32 = v31 >> 7;
LABEL_157:
                    **(_DWORD **)(a1 + 40) = v32;
                    goto LABEL_20;
                  }
LABEL_84:
                  v32 = 1;
                  goto LABEL_157;
                }
LABEL_159:
                v7 = -1073741789;
                goto LABEL_21;
              }
LABEL_158:
              v7 = -1073741811;
              goto LABEL_21;
            }
LABEL_183:
            v7 = -1073741637;
LABEL_21:
            if ( v4 )
            {
              _InterlockedAdd((volatile signed __int32 *)v4 + 30, 0xFFFFFFFF);
              KeLowerIrql(v8);
            }
            goto LABEL_23;
          }
          if ( *(_WORD *)(v6[5] + 4) == 6 )
            goto LABEL_158;
          v17 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_159;
          if ( v4 )
          {
            v27 = *((unsigned __int8 *)v4 + 44) >> 4;
            goto LABEL_192;
          }
        }
        else
        {
          if ( *(_WORD *)(v6[5] + 4) == 6 )
            goto LABEL_158;
          v17 = 4;
          if ( *(_DWORD *)(a1 + 48) < 4u )
            goto LABEL_159;
          if ( v4 )
          {
            v27 = *((unsigned __int8 *)v4 + 44) >> 3;
            goto LABEL_192;
          }
        }
        goto LABEL_156;
      }
      if ( (*(_BYTE *)(v6[5] + 8) & 1) != 0 )
        goto LABEL_158;
      v33 = *(_DWORD *)(a1 + 48);
      if ( !v33 )
        goto LABEL_159;
      v17 = 4;
      if ( v33 < 4 )
      {
        if ( v4 )
          v34 = (*((_BYTE *)v4 + 44) & 2) != 0;
        else
          v34 = 1;
        **(_BYTE **)(a1 + 40) = v34;
        goto LABEL_19;
      }
      if ( !v4 )
        goto LABEL_84;
      v35 = *((unsigned __int8 *)v4 + 44);
LABEL_191:
      v27 = v35 >> 1;
      goto LABEL_192;
    }
    if ( v10 == 10 )
    {
      if ( (*(_BYTE *)(v6[5] + 8) & 1) == 0 )
      {
        v13 = *(_DWORD *)(a1 + 48);
        if ( v13 )
        {
          if ( !v4 || (LOWORD(v15) = *((_WORD *)v4 + 20), (_WORD)v15 == 0xFFFF) )
            LOBYTE(v15) = 1;
          goto LABEL_17;
        }
        goto LABEL_159;
      }
      goto LABEL_158;
    }
    v19 = v10 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( !v21 )
        {
          v23 = *(_DWORD *)(a1 + 48);
          if ( v23 )
          {
            if ( v4 )
              v24 = *((_BYTE *)v4 + 49);
            else
              v24 = 0;
            v25 = *(_DWORD **)(a1 + 40);
            v17 = 4;
            if ( v23 >= 4 )
            {
              *v25 = v24;
              goto LABEL_20;
            }
            *(_BYTE *)v25 = v24;
            goto LABEL_19;
          }
          goto LABEL_159;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v13 = *(_DWORD *)(a1 + 48);
          if ( v13 )
          {
            if ( !v4 || (LOWORD(v15) = *((_WORD *)v4 + 21), (_WORD)v15 == 0xFFFF) )
              LOBYTE(v15) = *(_BYTE *)(CompartmentById + 65);
            goto LABEL_17;
          }
          goto LABEL_159;
        }
        if ( v22 != 5 )
          goto LABEL_183;
        if ( (*(_BYTE *)(v6[5] + 8) & 1) != 0 )
          goto LABEL_158;
        v17 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_159;
        **(_DWORD **)(a1 + 40) = 0;
        if ( !v4 || !v4[1] )
          goto LABEL_20;
        v15 = *((_DWORD *)v4 + 26);
LABEL_45:
        v16 = *(_BYTE **)(a1 + 40);
        goto LABEL_47;
      }
      v26 = *(_WORD *)(v6[5] + 4);
      if ( v26 == 6 || v26 == 17 )
        goto LABEL_158;
      v17 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_159;
      if ( v4 )
      {
        LOBYTE(v27) = *((_BYTE *)v4 + 44);
LABEL_192:
        v32 = v27 & 1;
        goto LABEL_157;
      }
LABEL_156:
      v32 = 0;
      goto LABEL_157;
    }
    if ( v4 )
    {
      v28 = *((unsigned __int16 *)v4 + 26);
      if ( *(_DWORD *)(a1 + 48) < v28 )
        goto LABEL_159;
      if ( (_WORD)v28 )
      {
        memmove(*(void **)(a1 + 40), v4[7], *((unsigned __int16 *)v4 + 26));
        LOWORD(v28) = *((_WORD *)v4 + 26);
      }
      goto LABEL_69;
    }
    goto LABEL_68;
  }
  if ( v10 > 33 )
  {
    v49 = v10 - 38;
    if ( v49 )
    {
      v50 = v49 - 2;
      if ( !v50 )
      {
        if ( *(_WORD *)(v6[5] + 4) == 6 )
          goto LABEL_158;
        v17 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_159;
        if ( !v4 )
          goto LABEL_156;
        v43 = *((unsigned __int8 *)v4 + 45);
        goto LABEL_134;
      }
      v51 = v50 - 7;
      if ( !v51 )
      {
        if ( *(_WORD *)(v6[5] + 4) == 6 )
          goto LABEL_158;
        v17 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_159;
        if ( !v4 )
          goto LABEL_156;
        v42 = *((unsigned __int8 *)v4 + 45);
        goto LABEL_129;
      }
      v52 = v51 - 3;
      if ( !v52 )
      {
        if ( *(_WORD *)(v6[5] + 4) == 6 )
          goto LABEL_158;
        v17 = 4;
        if ( *(_DWORD *)(a1 + 48) < 4u )
          goto LABEL_159;
        if ( v4 )
        {
          v31 = *((unsigned __int8 *)v4 + 45);
          goto LABEL_83;
        }
        goto LABEL_156;
      }
      if ( v52 != 1 )
        goto LABEL_183;
      if ( *(_WORD *)(v6[5] + 4) == 6 )
        goto LABEL_158;
      v17 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_159;
      if ( !v4 )
        goto LABEL_156;
      v53 = *((unsigned __int8 *)v4 + 46);
    }
    else
    {
      if ( *(_WORD *)(v6[5] + 4) == 6 )
        goto LABEL_158;
      v17 = 4;
      if ( *(_DWORD *)(a1 + 48) < 4u )
        goto LABEL_159;
      if ( !v4 )
        goto LABEL_156;
      v53 = *((unsigned __int8 *)v4 + 45);
    }
    v27 = v53 >> 2;
    goto LABEL_192;
  }
  if ( v10 == 33 )
  {
    v44 = *(_QWORD *)(a1 + 40);
    if ( !v4 )
      goto LABEL_158;
    v45 = *v4;
    if ( !*v4 )
      goto LABEL_158;
    v46 = *v45;
    v47 = *v45;
    if ( 4 * v47 > (unsigned __int64)*(unsigned int *)(a1 + 48) )
      goto LABEL_159;
    if ( v46 )
    {
      v48 = 0LL;
      do
      {
        *(_DWORD *)(v48 * 4 + v44) = (*v4)[v48 + 1];
        ++v48;
        --v47;
      }
      while ( v47 );
    }
    v28 = 4 * v46;
LABEL_142:
    *(_DWORD *)(a1 + 48) = v28;
    goto LABEL_21;
  }
  v37 = v10 - 24;
  if ( !v37 )
  {
    if ( *(_WORD *)(v6[5] + 4) == 6 )
      goto LABEL_158;
    v17 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_159;
    if ( !v4 )
      goto LABEL_156;
    v43 = *((unsigned __int8 *)v4 + 44);
    goto LABEL_134;
  }
  v38 = v37 - 1;
  if ( !v38 )
  {
    if ( *(_WORD *)(v6[5] + 4) == 6 )
      goto LABEL_158;
    v17 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_159;
    if ( !v4 )
      goto LABEL_156;
    v42 = *((unsigned __int8 *)v4 + 44);
LABEL_129:
    v27 = v42 >> 6;
    goto LABEL_192;
  }
  v39 = v38 - 3;
  if ( !v39 )
  {
    v17 = 4;
    if ( *(_DWORD *)(a1 + 48) >= 4u )
    {
      v32 = 0;
      if ( v4 )
        LOBYTE(v32) = *v4 != 0LL;
      goto LABEL_157;
    }
    goto LABEL_159;
  }
  v40 = v39 - 3;
  if ( !v40 )
  {
    v17 = 4;
    if ( *(_DWORD *)(a1 + 48) < 4u )
      goto LABEL_159;
    **(_DWORD **)(a1 + 40) = 0;
    if ( !v4 )
      goto LABEL_20;
    v41 = v4[2];
    if ( !v41 )
      goto LABEL_20;
    v15 = v41[2];
    goto LABEL_45;
  }
  if ( v40 != 1 )
    goto LABEL_183;
  if ( v4 )
  {
    v28 = *((unsigned __int16 *)v4 + 33);
    if ( *(_DWORD *)(a1 + 48) < v28 )
      goto LABEL_159;
    if ( (_WORD)v28 )
    {
      memmove(*(void **)(a1 + 40), v4[9], *((unsigned __int16 *)v4 + 33));
      LOWORD(v28) = *((_WORD *)v4 + 33);
    }
LABEL_69:
    v28 = (unsigned __int16)v28;
    goto LABEL_142;
  }
LABEL_68:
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
  return v7;
}
