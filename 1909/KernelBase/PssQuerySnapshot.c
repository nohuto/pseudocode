/*
 * XREFs of PssQuerySnapshot @ 0x1800D7480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800D8030 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _OWORD *a3, int a4)
{
  int Snapshot; // eax
  NTSTATUS v9; // ecx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _OWORD v26[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  if ( Snapshot < 0 )
    goto LABEL_2;
  if ( a2 > 5 )
  {
    v15 = a2 - 6;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 != 1 )
              goto LABEL_37;
            if ( a4 != 16 )
              return 24;
            v19 = 16LL;
            v20 = 10LL;
          }
          else
          {
            v19 = 40LL;
            if ( a4 != 40 )
              return 24;
            v20 = 9LL;
          }
        }
        else
        {
          v19 = 112LL;
          if ( a4 != 112 )
            return 24;
          v20 = 8LL;
        }
        Snapshot = PssNtQuerySnapshot(a1, v20, a3, v19);
        if ( Snapshot < 0 )
          goto LABEL_2;
        if ( Snapshot != 261 )
          return 0;
      }
      else
      {
        if ( a4 != 96 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 7LL, v26, 96LL);
        if ( Snapshot < 0 )
          goto LABEL_2;
        if ( Snapshot != 261 )
        {
          v21 = v26[1];
          *a3 = v26[0];
          v22 = v26[2];
          a3[1] = v21;
          v23 = v26[3];
          a3[2] = v22;
          v24 = v26[4];
          a3[3] = v23;
          v25 = v26[5];
          a3[4] = v24;
          a3[5] = v25;
          return 0;
        }
      }
    }
    else
    {
      if ( a4 != 16 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 6LL, v26, 16LL);
      if ( Snapshot < 0 )
        goto LABEL_2;
      if ( Snapshot != 261 )
      {
        *((_DWORD *)a3 + 3) = 0;
        *(_QWORD *)a3 = *(_QWORD *)&v26[0];
        *((_DWORD *)a3 + 2) = DWORD2(v26[0]);
        return 0;
      }
    }
    return 234;
  }
  if ( a2 == 5 )
  {
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v26, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      *(_QWORD *)a3 = *(_QWORD *)&v26[0];
      return 0;
    }
    return 234;
  }
  if ( !a2 )
  {
    if ( a4 != 704 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 0LL, v26, 240LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      memset_0(a3, 0, 0x2C0uLL);
      PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v26);
      return 0;
    }
    return 234;
  }
  v11 = a2 - 1;
  if ( !v11 )
  {
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 1LL, v26, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_2;
    if ( Snapshot != 261 )
    {
      *(_QWORD *)a3 = *(_QWORD *)&v26[0];
      return 0;
    }
    return 234;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        if ( a4 == 4 )
        {
          v14 = 4LL;
          goto LABEL_15;
        }
        return 24;
      }
LABEL_37:
      v9 = -1073741821;
      return RtlNtStatusToDosError(v9);
    }
    if ( a4 != 4 )
      return 24;
    v14 = 3LL;
  }
  else
  {
    if ( a4 != 4 )
      return 24;
    v14 = 2LL;
  }
LABEL_15:
  Snapshot = PssNtQuerySnapshot(a1, v14, v26, 4LL);
  if ( Snapshot < 0 )
  {
LABEL_2:
    v9 = Snapshot;
    return RtlNtStatusToDosError(v9);
  }
  if ( Snapshot == 261 )
    return 234;
  *(_DWORD *)a3 = v26[0];
  return 0;
}
