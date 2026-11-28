/*
 * XREFs of NtfsQueryStorageReserve @ 0x1C0134A54
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C013307C (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, _IRP *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  unsigned __int64 j; // rcx
  unsigned int *v9; // rsi
  unsigned int v10; // r14d
  unsigned int *v11; // r12
  unsigned int v12; // edi
  __int64 v13; // r8
  unsigned int v14; // r15d
  __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // ebx
  PVOID PoolWithTag; // r14
  __int64 v19; // rbx
  unsigned int *v20; // r9
  int i; // r8d
  unsigned int v22; // edx
  __int64 v23; // rdi
  char v24; // [rsp+40h] [rbp-A8h]
  unsigned int v25; // [rsp+44h] [rbp-A4h]
  __int64 v26; // [rsp+48h] [rbp-A0h] BYREF
  int v27; // [rsp+50h] [rbp-98h]
  int v28; // [rsp+54h] [rbp-94h]
  int v29; // [rsp+58h] [rbp-90h]
  unsigned int v30; // [rsp+5Ch] [rbp-8Ch]
  __int64 *v31; // [rsp+60h] [rbp-88h]
  __int64 v32; // [rsp+68h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-78h]
  unsigned int v34; // [rsp+78h] [rbp-70h] BYREF
  unsigned int *v35; // [rsp+80h] [rbp-68h]
  unsigned int *v36; // [rsp+88h] [rbp-60h]
  __int64 v37; // [rsp+90h] [rbp-58h] BYREF
  __int64 v38; // [rsp+98h] [rbp-50h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-40h]
  int v41; // [rsp+B0h] [rbp-38h]

  v32 = a1;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0;
  P = 0LL;
  v24 = 0;
  v4 = 0;
  v25 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v26, &v38, (__int64)&v37, (__int64)&v34, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523074LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523075LL);
    return 3221225485LL;
  }
  j = *(unsigned int *)(v5 + 16);
  v9 = (unsigned int *)*((_QWORD *)a2 + 3);
  v31 = (__int64 *)v9;
  v10 = *(_DWORD *)(v5 + 8);
  v34 = v10;
  v30 = v10;
  v11 = v9;
  v36 = v9;
  if ( (unsigned int)(j - 1) <= 2 || v10 < 4 )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4523099LL;
      goto LABEL_55;
    }
  }
  else
  {
    if ( !(_DWORD)j )
    {
      v39 = 1LL;
      v40 = 16LL;
      j = 16LL;
      v9 = (unsigned int *)&v39;
      v31 = &v39;
    }
    if ( *v9 )
    {
      if ( *v9 == 1 )
      {
        if ( (unsigned int)j < 0x10 || (v14 = 8, v10 < 8) )
        {
          v12 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v13 = 4523141LL;
            goto LABEL_55;
          }
        }
        else
        {
          v15 = v9[2];
          if ( v15 == ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
            && (unsigned int)v15 >= 0x10
            && (unsigned int)v15 <= (unsigned int)j
            && (v16 = v9[3], j = (unsigned int)(j - v15) >> 2, v16 <= (unsigned int)j)
            && (j = v10 - 8, j / 0x18 >= (v16 != 0))
            && v16 <= 0xF )
          {
            if ( v9 != (unsigned int *)&v39 )
            {
              v17 = v15 + 4 * v16;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v17, 0x7253744Eu);
              P = PoolWithTag;
              memmove(PoolWithTag, v9, v17);
              v9 = (unsigned int *)PoolWithTag;
              v31 = (__int64 *)PoolWithTag;
              v10 = v34;
            }
            v19 = v26;
            ExAcquireResourceSharedLite((PERESOURCE)(v26 + 9504), 1u);
            v24 = 1;
            if ( (*(_DWORD *)(v19 + 4) & 1) != 0 )
            {
              *(_QWORD *)v11 = *v9;
              v27 = 8;
              if ( *(_QWORD *)(v19 + 9720) )
              {
                v20 = v11 + 2;
                v35 = v11 + 2;
                for ( i = 1; ; ++i )
                {
                  v28 = i;
                  if ( i > 15 )
                    break;
                  if ( *(_QWORD *)(v19 + 8LL * i + 9720) )
                  {
                    v22 = v9[3];
                    if ( v22 )
                    {
                      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                      {
                        v29 = j;
                        if ( (unsigned int)j >= v22 )
                          break;
                        if ( v9[j + 4] == i )
                          goto LABEL_41;
                      }
                    }
                    else
                    {
LABEL_41:
                      ++v11[1];
                      if ( v10 - v14 >= 0x18 )
                      {
                        *v20 = i;
                        j = *(unsigned int *)(*(_QWORD *)(v19 + 8LL * i + 9720) + 4LL);
                        v20[1] = j;
                        *((_QWORD *)v20 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v19 + 8LL * i + 9720)
                                                                                 + 8LL) << *(_BYTE *)(v19 + 488);
                        LOBYTE(j) = *(_BYTE *)(v19 + 488);
                        *((_QWORD *)v20 + 2) = (unsigned __int64)**(unsigned int **)(v19 + 8LL * i + 9848) << j;
                        v20 += 6;
                        v35 = v20;
                        v14 += 24;
                        v27 = v14;
                      }
                      else if ( v4 != -2147483643 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4523231LL);
                        v4 = -2147483643;
                        v25 = -2147483643;
                        v9 = (unsigned int *)v31;
                        v11 = v36;
                        v10 = v30;
                        v20 = v35;
                        v19 = v26;
                        v14 = v27;
                        i = v28;
                      }
                    }
                  }
                }
              }
              *((_QWORD *)a2 + 7) = v14;
              goto LABEL_57;
            }
            v12 = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 4523180LL;
              goto LABEL_55;
            }
          }
          else
          {
            v12 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 4523152LL;
              goto LABEL_55;
            }
          }
        }
      }
      else
      {
        v12 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 4523130LL;
          goto LABEL_55;
        }
      }
    }
    else
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 4523124LL;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
  }
  v25 = v12;
  v19 = v26;
LABEL_57:
  if ( v24 )
    NtfsReleaseStorageReserveTable(j, v19);
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl();
  v23 = v32;
  if ( NtfsStatusDebugFlags && v25 )
    NtfsStatusTraceAndDebugInternal(v32, v25, 4523267LL);
  NtfsExtendedCompleteRequestInternal(v23, a2, v25, a2 != 0LL, (v25 & 0x80000000) == 0);
  return v25;
}
