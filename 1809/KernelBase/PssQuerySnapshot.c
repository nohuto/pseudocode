/*
 * XREFs of PssQuerySnapshot @ 0x180058260
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800584B4 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _OWORD *a3, int a4)
{
  int Snapshot; // eax
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // rdx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  NTSTATUS v19; // ecx
  int v20; // ebx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _OWORD v26[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  if ( Snapshot < 0 )
    goto LABEL_28;
  if ( a2 > 5 )
  {
    v13 = a2 - 6;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              goto LABEL_43;
            if ( a4 != 16 )
              return 24;
            v17 = 16LL;
            v18 = 10LL;
          }
          else
          {
            v17 = 40LL;
            if ( a4 != 40 )
              return 24;
            v18 = 9LL;
          }
        }
        else
        {
          v17 = 112LL;
          if ( a4 != 112 )
            return 24;
          v18 = 8LL;
        }
        Snapshot = PssNtQuerySnapshot(a1, v18, a3, v17);
        if ( Snapshot < 0 )
          goto LABEL_28;
        if ( Snapshot != 261 )
          return 0;
      }
      else
      {
        if ( a4 != 96 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 7LL, v26, 96LL);
        if ( Snapshot < 0 )
          goto LABEL_28;
        if ( Snapshot != 261 )
        {
          memset_0(a3, 0, 0x60uLL);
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
        goto LABEL_28;
      if ( Snapshot != 261 )
      {
        *((_QWORD *)a3 + 1) = 0LL;
        *(_QWORD *)a3 = *(_QWORD *)&v26[0];
        *((_DWORD *)a3 + 2) = DWORD2(v26[0]);
        return 0;
      }
    }
  }
  else if ( a2 == 5 )
  {
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v26, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_28;
    if ( Snapshot != 261 )
    {
      *(_QWORD *)a3 = 0LL;
      *(_QWORD *)a3 = *(_QWORD *)&v26[0];
      return 0;
    }
  }
  else
  {
    if ( a2 )
    {
      v9 = a2 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          if ( a4 == 4 )
          {
            v11 = 2LL;
            goto LABEL_9;
          }
          return 24;
        }
        v20 = v10 - 1;
        if ( !v20 )
        {
          if ( a4 != 4 )
            return 24;
          v11 = 3LL;
          goto LABEL_9;
        }
        if ( v20 == 1 )
        {
          if ( a4 != 4 )
            return 24;
          v11 = 4LL;
LABEL_9:
          Snapshot = PssNtQuerySnapshot(a1, v11, v26, 4LL);
          if ( Snapshot >= 0 )
          {
            if ( Snapshot != 261 )
            {
              *(_DWORD *)a3 = v26[0];
              return 0;
            }
            return 234;
          }
          goto LABEL_28;
        }
LABEL_43:
        v19 = -1073741821;
        return RtlNtStatusToDosError(v19);
      }
      if ( a4 != 8 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 1LL, v26, 8LL);
      if ( Snapshot >= 0 )
      {
        if ( Snapshot != 261 )
        {
          *(_QWORD *)a3 = *(_QWORD *)&v26[0];
          return 0;
        }
        return 234;
      }
LABEL_28:
      v19 = Snapshot;
      return RtlNtStatusToDosError(v19);
    }
    if ( a4 != 704 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 0LL, v26, 240LL);
    if ( Snapshot < 0 )
      goto LABEL_28;
    if ( Snapshot != 261 )
    {
      memset_0(a3, 0, 0x2C0uLL);
      PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v26);
      return 0;
    }
  }
  return 234;
}
