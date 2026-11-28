/*
 * XREFs of sub_1C000AF70 @ 0x1C000AF70
 * Callers:
 *     sub_1C0005020 @ 0x1C0005020 (sub_1C0005020.c)
 *     sub_1C00059E0 @ 0x1C00059E0 (sub_1C00059E0.c)
 *     sub_1C0005D30 @ 0x1C0005D30 (sub_1C0005D30.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0009900 @ 0x1C0009900 (sub_1C0009900.c)
 *     sub_1C000ED20 @ 0x1C000ED20 (sub_1C000ED20.c)
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 *     sub_1C000F9E0 @ 0x1C000F9E0 (sub_1C000F9E0.c)
 *     sub_1C000FAD0 @ 0x1C000FAD0 (sub_1C000FAD0.c)
 *     sub_1C000FBA0 @ 0x1C000FBA0 (sub_1C000FBA0.c)
 *     sub_1C001A840 @ 0x1C001A840 (sub_1C001A840.c)
 *     sub_1C001A9BC @ 0x1C001A9BC (sub_1C001A9BC.c)
 *     sub_1C001AAEC @ 0x1C001AAEC (sub_1C001AAEC.c)
 *     sub_1C001AFF0 @ 0x1C001AFF0 (sub_1C001AFF0.c)
 *     sub_1C001B1D0 @ 0x1C001B1D0 (sub_1C001B1D0.c)
 *     sub_1C001B380 @ 0x1C001B380 (sub_1C001B380.c)
 *     sub_1C001B460 @ 0x1C001B460 (sub_1C001B460.c)
 * Callees:
 *     sub_1C0001130 @ 0x1C0001130 (sub_1C0001130.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000B660 @ 0x1C000B660 (sub_1C000B660.c)
 *     sub_1C000FDAC @ 0x1C000FDAC (sub_1C000FDAC.c)
 *     sub_1C000FEC4 @ 0x1C000FEC4 (sub_1C000FEC4.c)
 *     sub_1C001C5E8 @ 0x1C001C5E8 (sub_1C001C5E8.c)
 */

void __fastcall sub_1C000AF70(char *Context, int a2)
{
  KSPIN_LOCK *v2; // r14
  KIRQL v5; // di
  __int64 v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // r9
  __int64 i; // rcx
  unsigned __int8 v14; // r9
  unsigned int j; // esi
  char v16; // r10
  unsigned __int8 v17; // al
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rdx
  struct _IO_REMOVE_LOCK *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r13
  unsigned int v24; // r12d
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // r8
  int v29; // eax
  char v30; // cl
  __int64 v31; // r14
  int v32; // ebx
  int v33; // ebp
  bool v34; // zf
  __int64 v35; // rbx
  int v36; // ebp
  __int64 v37; // r8
  int RemlockSize; // [rsp+20h] [rbp-68h]
  int v39; // [rsp+90h] [rbp+8h]
  int v40; // [rsp+98h] [rbp+10h]
  __int64 v41; // [rsp+A0h] [rbp+18h]

  v2 = (KSPIN_LOCK *)(Context + 840);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  *(_DWORD *)&Context[4 * (unsigned __int8)Context[833] + 768] = a2;
  Context[833] = (Context[833] + 1) & 0xF;
  *(_DWORD *)&Context[4 * (unsigned __int8)Context[949] + 884] = a2;
  Context[949] = (Context[949] + 1) & 0xF;
  if ( Context[848] )
    goto LABEL_73;
  v6 = *((_QWORD *)Context + 120);
  Context[848] = 1;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 568), "State Machine Tag", File, 1u, 0x20u);
  if ( v7 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v8) = 2;
    sub_1C000A390(*(_QWORD *)(v6 + 600), v8, 9, 11, (__int64)&unk_1C001E1F0, *(_QWORD *)v6, v7);
  }
  v9 = 1000;
  v41 = *((_QWORD *)Context + 121);
  v39 = *((_DWORD *)Context + 244);
  while ( 1 )
  {
    if ( v9 == 1000 )
    {
      v10 = *((unsigned int *)Context + 220);
      v11 = *((_DWORD *)Context + 244);
      v12 = *((_QWORD *)Context + 121);
      for ( i = *(_QWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v11));
            (_DWORD)v10;
            i = *(_QWORD *)(v12 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v10 + 852] - v11)) )
      {
        if ( (*(_DWORD *)(i + 16) & 4) == 0 )
          break;
        v10 = (unsigned int)(v10 - 1);
      }
      v14 = Context[948];
      j = 1000;
      v16 = Context[949];
      v17 = v14;
      v18 = *(_DWORD *)(i + 16);
      v40 = 1000;
      if ( v14 != v16 )
      {
        while ( 1 )
        {
          v19 = *(_DWORD *)&Context[4 * v17 + 884] & 3;
          if ( !v19 )
            break;
          if ( v19 == 2 )
          {
            if ( (v18 & 1) == 0 )
              break;
          }
          else if ( v19 == 3 && (v18 & 2) != 0 )
          {
            break;
          }
          v17 = (v17 + 1) & 0xF;
          if ( v17 == v16 )
            goto LABEL_18;
        }
        if ( v17 != v16 )
        {
          v40 = *(_DWORD *)&Context[4 * v17 + 884];
          for ( j = v40; v17 != v14; v14 = Context[948] )
          {
            v20 = v17;
            v17 = (v17 - 1) & 0xF;
            *(_DWORD *)&Context[4 * v20 + 884] = *(_DWORD *)&Context[4 * (((_BYTE)v20 - 1) & 0xF) + 884];
          }
          *(_DWORD *)&Context[4 * v14 + 884] = 1000;
          Context[948] = (Context[948] + 1) & 0xF;
        }
      }
LABEL_18:
      if ( j == 1000 )
      {
        v21 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 568LL);
        Context[848] = 0;
        IoReleaseRemoveLockEx(v21, "State Machine Tag", 0x20u);
        goto LABEL_73;
      }
    }
    else
    {
      j = v9;
      v40 = v9;
      v9 = 1000;
    }
    KeReleaseSpinLock(v2, v5);
    LODWORD(v23) = *((_DWORD *)Context + 220);
    v24 = v23;
    v25 = *((_QWORD *)Context + 121);
    while ( 1 )
    {
      LODWORD(v26) = 0;
      v27 = 1002;
      v28 = *(_QWORD *)(v25 + 8LL * (unsigned int)(*(_DWORD *)&Context[4 * v24 + 852] - *((_DWORD *)Context + 244)));
      v29 = *(_DWORD *)(v28 + 32);
      if ( v29 != 1000 )
      {
        v22 = 0LL;
        while ( j != v29 )
        {
          v26 = (unsigned int)(v26 + 1);
          v22 = (unsigned int)v26;
          v29 = *(_DWORD *)(v28 + 8 * v26 + 32);
          if ( v29 == 1000 )
            goto LABEL_32;
        }
        v27 = *(_DWORD *)(v28 + 8 * v22 + 36);
        if ( v27 != 1002 )
          break;
      }
LABEL_32:
      if ( !v24 )
        break;
      --v24;
    }
    if ( v27 == 1000 )
      goto LABEL_70;
    if ( v27 == 1002 )
    {
      sub_1C001C5E8(Context, j);
      goto LABEL_70;
    }
    if ( v24 < (unsigned int)v23 )
    {
      v30 = Context[832];
      do
      {
        v31 = *((_QWORD *)Context + 120);
        v23 = (unsigned int)(v23 - 1);
        v32 = *(_DWORD *)&Context[4 * v23 + 852];
        if ( *((_DWORD *)Context + 244) == 2000 )
        {
          v33 = *(_DWORD *)&Context[12 * ((v30 - 1) & 0x3F) + 4];
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            sub_1C000B660(
              *(_QWORD *)(v31 + 600),
              v22,
              v28,
              v25,
              RemlockSize,
              *(_QWORD *)v31,
              v33,
              232,
              *(_DWORD *)&Context[4 * v23 + 852]);
          if ( v32 == 2066 )
          {
            *(_QWORD *)(v31 + 1984) = MEMORY[0xFFFFF78000000014];
            *(_BYTE *)(v31 + 1980) = v33 != 2015;
          }
          else if ( v32 == 2015 )
          {
            *(_QWORD *)(v31 + 2000) = MEMORY[0xFFFFF78000000014];
          }
          if ( v33 == 2015 )
          {
            *(_QWORD *)(v31 + 2008) = MEMORY[0xFFFFF78000000014];
            sub_1C000FDAC(v31, 0LL, *(unsigned int *)(*(_QWORD *)(v31 + 360) + 48LL), v25);
          }
          else if ( v33 == 2066 )
          {
            *(_QWORD *)(v31 + 1992) = MEMORY[0xFFFFF78000000014];
            sub_1C000FEC4(v31, v22, v28, v25);
          }
        }
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v32;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v23;
        *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = 1000;
        v30 = (Context[832] + 1) & 0x3F;
        Context[832] = v30;
      }
      while ( (unsigned int)v23 > v24 );
      j = v40;
      v2 = (KSPIN_LOCK *)(Context + 840);
    }
    *(_DWORD *)&Context[4 * v24 + 852] = v27;
    v34 = *((_DWORD *)Context + 244) == 2000;
    v35 = *((_QWORD *)Context + 120);
    *((_DWORD *)Context + 220) = v24;
    if ( v34 )
    {
      v36 = *(_DWORD *)&Context[12 * ((Context[832] - 1) & 0x3F) + 4];
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000B660(*(_QWORD *)(v35 + 600), v22, v28, v25, RemlockSize, *(_QWORD *)v35, v36, j, v27);
      if ( v27 == 2066 )
      {
        *(_QWORD *)(v35 + 1984) = MEMORY[0xFFFFF78000000014];
        *(_BYTE *)(v35 + 1980) = v36 != 2015;
      }
      else if ( v27 == 2015 )
      {
        *(_QWORD *)(v35 + 2000) = MEMORY[0xFFFFF78000000014];
      }
      if ( v36 == 2015 )
      {
        *(_QWORD *)(v35 + 2008) = MEMORY[0xFFFFF78000000014];
        if ( j == 2023 )
          v37 = 0LL;
        else
          v37 = *(unsigned int *)(*(_QWORD *)(v35 + 360) + 48LL);
        LOBYTE(v22) = j == 2023;
        sub_1C000FDAC(v35, v22, v37, v25);
      }
      else if ( v36 == 2066 )
      {
        *(_QWORD *)(v35 + 1992) = MEMORY[0xFFFFF78000000014];
        sub_1C000FEC4(v35, v22, v28, v25);
      }
    }
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 4] = v27;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832] + 8] = v24;
    *(_DWORD *)&Context[12 * (unsigned __int8)Context[832]] = j;
    Context[832] = (Context[832] + 1) & 0x3F;
    if ( (*(_DWORD *)(*(_QWORD *)(v41
                                + 8LL
                                * (unsigned int)(*(_DWORD *)&Context[4 * *((unsigned int *)Context + 220) + 852] - v39))
                    + 16LL) & 0x10) != 0 )
    {
      if ( KeGetCurrentIrql() )
        break;
    }
    v9 = sub_1C0001130((unsigned int *)Context);
    if ( v9 == 1002 )
      goto LABEL_72;
LABEL_70:
    v5 = KeAcquireSpinLockRaiseToDpc(v2);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), WorkerRoutine, DelayedWorkQueue, Context);
LABEL_72:
  v5 = KeAcquireSpinLockRaiseToDpc(v2);
LABEL_73:
  KeReleaseSpinLock(v2, v5);
}
