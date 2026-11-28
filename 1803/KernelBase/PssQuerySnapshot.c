/*
 * XREFs of PssQuerySnapshot @ 0x1800745F0
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800748EC (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

ULONG __fastcall PssQuerySnapshot(__int64 a1, int a2, _QWORD *a3, int a4)
{
  int Snapshot; // eax
  int v9; // esi
  int v10; // ebx
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // r9
  __int64 v19; // rdx
  NTSTATUS v20; // ecx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  int v26; // ebx
  _OWORD v27[15]; // [rsp+20h] [rbp-E0h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  Snapshot = PssNtValidateDescriptor(a1, retaddr);
  v9 = 0;
  if ( Snapshot < 0 )
    goto LABEL_34;
  if ( a2 <= 5 )
  {
    if ( a2 != 5 )
    {
      if ( a2 )
      {
        v10 = a2 - 1;
        if ( !v10 )
        {
          if ( a4 == 8 )
          {
            Snapshot = PssNtQuerySnapshot(a1, 1LL, v27, 8LL);
            if ( Snapshot >= 0 )
            {
              if ( Snapshot != 261 )
              {
                *a3 = *(_QWORD *)&v27[0];
                return 0;
              }
              return 234;
            }
            goto LABEL_34;
          }
          return 24;
        }
        v12 = v10 - 1;
        if ( !v12 )
        {
          if ( a4 != 4 )
            return 24;
          v13 = 2LL;
          goto LABEL_15;
        }
        v26 = v12 - 1;
        if ( !v26 )
        {
          if ( a4 != 4 )
            return 24;
          v13 = 3LL;
LABEL_15:
          Snapshot = PssNtQuerySnapshot(a1, v13, v27, 4LL);
          if ( Snapshot >= 0 )
          {
            if ( Snapshot != 261 )
            {
              *(_DWORD *)a3 = v27[0];
              return 0;
            }
            return 234;
          }
          goto LABEL_34;
        }
        if ( v26 == 1 )
        {
          if ( a4 != 4 )
            return 24;
          v13 = 4LL;
          goto LABEL_15;
        }
LABEL_57:
        v20 = -1073741821;
        return RtlNtStatusToDosError(v20);
      }
      if ( a4 != 704 )
        return 24;
      Snapshot = PssNtQuerySnapshot(a1, 0LL, v27, 240LL);
      if ( Snapshot >= 0 )
      {
        if ( Snapshot != 261 )
        {
          memset_0(a3, 0, 0x2C0uLL);
          PsspThunkWin32Nt_PROCESS_INFORMATION(a3, v27);
          return 0;
        }
        return 234;
      }
LABEL_34:
      v20 = Snapshot;
      return RtlNtStatusToDosError(v20);
    }
    if ( a4 != 8 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 5LL, v27, 8LL);
    if ( Snapshot < 0 )
      goto LABEL_34;
    if ( Snapshot != 261 )
    {
      *a3 = 0LL;
      *a3 = *(_QWORD *)&v27[0];
      return 0;
    }
    return 234;
  }
  v14 = a2 - 6;
  if ( !v14 )
  {
    if ( a4 != 16 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 6LL, v27, 16LL);
    if ( Snapshot < 0 )
      goto LABEL_34;
    if ( Snapshot != 261 )
    {
      a3[1] = 0LL;
      *a3 = *(_QWORD *)&v27[0];
      *((_DWORD *)a3 + 2) = DWORD2(v27[0]);
      return 0;
    }
    return 234;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( a4 != 96 )
      return 24;
    Snapshot = PssNtQuerySnapshot(a1, 7LL, v27, 96LL);
    if ( Snapshot < 0 )
      goto LABEL_34;
    if ( Snapshot != 261 )
    {
      memset_0(a3, 0, 0x60uLL);
      v21 = v27[1];
      *(_OWORD *)a3 = v27[0];
      v22 = v27[2];
      *((_OWORD *)a3 + 1) = v21;
      v23 = v27[3];
      *((_OWORD *)a3 + 2) = v22;
      v24 = v27[4];
      *((_OWORD *)a3 + 3) = v23;
      v25 = v27[5];
      *((_OWORD *)a3 + 4) = v24;
      *((_OWORD *)a3 + 5) = v25;
      return 0;
    }
    return 234;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
        goto LABEL_57;
      if ( a4 != 16 )
        return 24;
      v18 = 16LL;
      v19 = 10LL;
    }
    else
    {
      v18 = 40LL;
      if ( a4 != 40 )
        return 24;
      v19 = 9LL;
    }
  }
  else
  {
    v18 = 112LL;
    if ( a4 != 112 )
      return 24;
    v19 = 8LL;
  }
  v20 = PssNtQuerySnapshot(a1, v19, a3, v18);
  if ( v20 < 0 )
    return RtlNtStatusToDosError(v20);
  if ( v20 == 261 )
    return 234;
  return v9;
}
