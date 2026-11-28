/*
 * XREFs of PssQuerySnapshot @ 0x180087B50
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x180087CF8 (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _OWORD *a3, int a4)
{
  int Snapshot; // eax
  int v9; // ebx
  int v11; // ebx
  int v12; // ebx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  NTSTATUS v18; // ecx
  int v19; // ebx
  int v20; // ebx
  __int64 v21; // rdx
  int v22; // ebx
  int v23; // ebx
  __int64 v24; // r9
  __int64 v25; // rdx
  _OWORD v26[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  if ( Snapshot < 0 )
    goto LABEL_21;
  if ( a2 > 5 )
  {
    v11 = a2 - 6;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        if ( a4 != 96 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 7LL, v26, 96LL);
        if ( Snapshot >= 0 )
        {
          if ( Snapshot != 261 )
          {
            v13 = v26[1];
            *a3 = v26[0];
            v14 = v26[2];
            a3[1] = v13;
            v15 = v26[3];
            a3[2] = v14;
            v16 = v26[4];
            a3[3] = v15;
            v17 = v26[5];
            a3[4] = v16;
            a3[5] = v17;
            return 0;
          }
          return 234;
        }
        goto LABEL_21;
      }
      v22 = v12 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          if ( v23 != 1 )
            goto LABEL_22;
          if ( a4 != 16 )
            return 24;
          v24 = 16LL;
          v25 = 10LL;
        }
        else
        {
          v24 = 40LL;
          if ( a4 != 40 )
            return 24;
          v25 = 9LL;
        }
      }
      else
      {
        v24 = 112LL;
        if ( a4 != 112 )
          return 24;
        v25 = 8LL;
      }
      Snapshot = PssNtQuerySnapshot(a1, v25, a3, v24);
      if ( Snapshot < 0 )
        goto LABEL_21;
      if ( Snapshot != 261 )
        return 0;
    }
    else
    {
      if ( a4 != 16 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 6LL, v26, 16LL);
      if ( Snapshot < 0 )
        goto LABEL_21;
      if ( Snapshot != 261 )
      {
        *((_DWORD *)a3 + 3) = 0;
        *(_QWORD *)a3 = *(_QWORD *)&v26[0];
        *((_DWORD *)a3 + 2) = DWORD2(v26[0]);
        return 0;
      }
    }
  }
  else
  {
    if ( a2 != 5 )
    {
      if ( !a2 )
      {
        if ( a4 != 704 )
          return 24;
        Snapshot = PssNtQuerySnapshot(a1, 0LL, v26, 240LL);
        if ( Snapshot >= 0 )
        {
          if ( Snapshot != 261 )
          {
            memset_0(a3, 0, 0x2C0uLL);
            PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v26);
            return 0;
          }
          return 234;
        }
        goto LABEL_21;
      }
      v9 = a2 - 1;
      if ( !v9 )
      {
        if ( a4 == 8 )
        {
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
          goto LABEL_21;
        }
        return 24;
      }
      v19 = v9 - 1;
      if ( !v19 )
      {
        if ( a4 != 4 )
          return 24;
        v21 = 2LL;
        goto LABEL_32;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        if ( a4 != 4 )
          return 24;
        v21 = 3LL;
        goto LABEL_32;
      }
      if ( v20 == 1 )
      {
        if ( a4 != 4 )
          return 24;
        v21 = 4LL;
LABEL_32:
        Snapshot = PssNtQuerySnapshot(a1, v21, v26, 4LL);
        if ( Snapshot >= 0 )
        {
          if ( Snapshot != 261 )
          {
            *(_DWORD *)a3 = v26[0];
            return 0;
          }
          return 234;
        }
LABEL_21:
        v18 = Snapshot;
        return RtlNtStatusToDosError(v18);
      }
LABEL_22:
      v18 = -1073741821;
      return RtlNtStatusToDosError(v18);
    }
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v26, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_21;
    if ( Snapshot != 261 )
    {
      *(_QWORD *)a3 = *(_QWORD *)&v26[0];
      return 0;
    }
  }
  return 234;
}
