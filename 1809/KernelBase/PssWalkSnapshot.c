/*
 * XREFs of PssWalkSnapshot @ 0x1800586B0
 * Callers:
 *     <none>
 * Callees:
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x1800585F8 (PsspThunkWin32Nt_THREAD_ENTRY.c)
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x18005894C (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

ULONG __fastcall PssWalkSnapshot(__int64 a1, int a2, __int64 a3, _QWORD *a4, unsigned int Size)
{
  NTSTATUS v9; // eax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int128 v14; // xmm0
  int v15; // edi
  __int64 v16; // [rsp+30h] [rbp-71h] BYREF
  __int128 v17; // [rsp+38h] [rbp-69h]
  __int128 v18; // [rsp+48h] [rbp-59h]
  __int128 v19; // [rsp+58h] [rbp-49h]
  __int64 v20; // [rsp+68h] [rbp-39h]
  __int64 v21; // [rsp+70h] [rbp-31h]
  __int64 v22; // [rsp+78h] [rbp-29h]
  void *retaddr; // [rsp+F8h] [rbp+57h]

  v9 = PssNtValidateDescriptor(a1, retaddr);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  if ( a2 == 1 )
  {
    if ( !a4 || Size == 80 )
    {
      v9 = PssNtWalkSnapshot(a1, 1LL, a3 + 8, &v16, 80);
      if ( v9 >= 0 )
      {
        if ( v9 != 261 )
        {
          memset_0(a4, 0, Size);
          *a4 = v16;
          a4[1] = v17;
          *((_DWORD *)a4 + 4) = DWORD2(v17);
          *(_OWORD *)(a4 + 3) = v18;
          a4[5] = v19;
          *((_DWORD *)a4 + 12) = DWORD2(v19);
          a4[7] = v20;
          *((_DWORD *)a4 + 16) = v21;
          *((_WORD *)a4 + 34) = WORD2(v21);
          a4[9] = v22;
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(v9);
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  if ( !a2 )
  {
    if ( !a4 || Size == 80 )
    {
      v9 = PssNtWalkSnapshot(a1, 0LL, a3 + 8, &v16, 80);
      if ( v9 >= 0 )
      {
        if ( v9 != 261 )
        {
          memset_0(a4, 0, Size);
          v11 = v17;
          *a4 = v16;
          v12 = v18;
          a4[7] = v20;
          v13 = v21;
          *(_OWORD *)(a4 + 1) = v11;
          a4[8] = v13;
          v14 = v19;
          LODWORD(v13) = v22;
          *(_OWORD *)(a4 + 3) = v12;
          *((_DWORD *)a4 + 18) = v13;
          *(_OWORD *)(a4 + 5) = v14;
          return 0;
        }
        return 234;
      }
      return RtlNtStatusToDosError(v9);
    }
    return RtlNtStatusToDosError(-1073741820);
  }
  v15 = a2 - 2;
  if ( v15 )
  {
    if ( v15 != 1 )
      return RtlNtStatusToDosError(-1073741821);
    if ( a4 && Size != 120 )
      return RtlNtStatusToDosError(-1073741820);
    v9 = PssNtWalkSnapshot(a1, 3LL, a3 + 8, &v16, 136);
    if ( v9 < 0 )
      return RtlNtStatusToDosError(v9);
    if ( v9 != 261 )
    {
      memset_0(a4, 0, Size);
      PsspThunkWin32Nt_THREAD_ENTRY((__int64)a4, (__int64)&v16);
      return 0;
    }
  }
  else
  {
    if ( a4 && Size != 136 )
      return RtlNtStatusToDosError(-1073741820);
    v9 = PssNtWalkSnapshot(a1, 2LL, a3 + 8, &v16, 72);
    if ( v9 < 0 )
      return RtlNtStatusToDosError(v9);
    if ( v9 != 261 )
    {
      memset_0(a4, 0, Size);
      PsspThunkWin32Nt_HANDLE_ENTRY(a4, &v16);
      return 0;
    }
  }
  return 234;
}
