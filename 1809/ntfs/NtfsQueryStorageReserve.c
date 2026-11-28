/*
 * XREFs of NtfsQueryStorageReserve @ 0x1C012F790
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ecx
  unsigned int *v8; // rdi
  unsigned int v9; // r13d
  unsigned int *v10; // r15
  unsigned int v11; // r14d
  unsigned int v12; // r10d
  unsigned int v13; // ebx
  unsigned int *PoolWithTag; // rsi
  __int64 v15; // rbx
  __int64 v16; // r8
  int v17; // r8d
  int v18; // r11d
  unsigned int v19; // edx
  __int64 i; // rcx
  __int64 v21; // r8
  char v23; // [rsp+40h] [rbp-B8h]
  unsigned int v24; // [rsp+44h] [rbp-B4h]
  __int64 v25; // [rsp+48h] [rbp-B0h] BYREF
  int v26; // [rsp+50h] [rbp-A8h]
  int v27; // [rsp+54h] [rbp-A4h]
  int v28; // [rsp+58h] [rbp-A0h]
  unsigned int v29; // [rsp+5Ch] [rbp-9Ch]
  unsigned int *v30; // [rsp+60h] [rbp-98h]
  PVOID P; // [rsp+68h] [rbp-90h]
  __int64 v32; // [rsp+70h] [rbp-88h]
  _IRP *v33; // [rsp+78h] [rbp-80h]
  unsigned int *v34; // [rsp+80h] [rbp-78h]
  __int64 v35; // [rsp+88h] [rbp-70h]
  __int64 v36; // [rsp+90h] [rbp-68h] BYREF
  __int64 v37; // [rsp+98h] [rbp-60h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-58h] BYREF
  _DWORD v39[6]; // [rsp+A8h] [rbp-50h] BYREF

  v2 = a2;
  v33 = a2;
  v35 = a1;
  P = 0LL;
  v23 = 0;
  v24 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v25, &v38, (__int64)&v37, (__int64)&v36, 1);
  if ( (unsigned int)(v5 - 2) > 2 && v5 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523006LL);
    LOBYTE(v6) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523007LL);
    return 3221225485LL;
  }
  v7 = *(_DWORD *)(v4 + 16);
  v8 = (unsigned int *)*((_QWORD *)v2 + 3);
  v30 = v8;
  v9 = *(_DWORD *)(v4 + 8);
  v29 = v9;
  v10 = v8;
  v34 = v8;
  if ( v7 - 1 <= 2 || v9 < 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v21 = 4523031LL;
      goto LABEL_53;
    }
LABEL_54:
    v24 = -1073741789;
    goto LABEL_55;
  }
  if ( !v7 )
  {
    v39[0] = 1;
    v39[1] = 0;
    v39[2] = 16;
    v39[3] = 0;
    v7 = 16;
    v8 = v39;
    v30 = v39;
  }
  if ( !*v8 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_24:
      v24 = -1073741811;
      goto LABEL_55;
    }
    v16 = 4523056LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
    goto LABEL_24;
  }
  if ( *v8 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 4523062LL);
    v24 = -1073741637;
    goto LABEL_55;
  }
  if ( v7 < 0x10 || (v11 = 8, v9 < 8) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v21 = 4523073LL;
LABEL_53:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v21);
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  v6 = v8[2];
  if ( v6 != ((v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v6 < 0x10
    || (unsigned int)v6 > v7
    || (v12 = v8[3], v12 > (v7 - (unsigned int)v6) >> 2)
    || (v9 - 8) / 0x18uLL < (v12 != 0)
    || v12 > 0xF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v16 = 4523084LL;
    goto LABEL_23;
  }
  if ( v8 != v39 )
  {
    v13 = v6 + 4 * v12;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x7253744Eu);
    P = PoolWithTag;
    memmove(PoolWithTag, v8, v13);
    v8 = PoolWithTag;
    v30 = PoolWithTag;
    v2 = v33;
  }
  v15 = v25;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v25 + 72) + 168LL), 0LL, 0);
  v23 = 1;
  if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
  {
    *(_QWORD *)v10 = *v8;
    v26 = 8;
    if ( *(_QWORD *)(v15 + 9504) )
    {
      v6 = (__int64)(v10 + 2);
      v32 = (__int64)(v10 + 2);
      v17 = 1;
      v27 = 1;
      v18 = 0;
      while ( v17 <= 15 )
      {
        if ( *(_QWORD *)(v15 + 8LL * v17 + 9504) )
        {
          v19 = v8[3];
          if ( v19 )
          {
            for ( i = 0LL; ; i = (unsigned int)(i + 1) )
            {
              v28 = i;
              if ( (unsigned int)i >= v19 )
                break;
              if ( v8[i + 4] == v17 )
                goto LABEL_41;
            }
          }
          else
          {
LABEL_41:
            ++v10[1];
            if ( v9 - v11 >= 0x18 )
            {
              *(_DWORD *)v6 = v17;
              *(_DWORD *)(v6 + 4) = *(_DWORD *)(*(_QWORD *)(v15 + 8LL * v17 + 9504) + 4LL);
              *(_QWORD *)(v6 + 8) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v15 + 8LL * v17 + 9504) + 8LL) << *(_BYTE *)(v15 + 480);
              *(_QWORD *)(v6 + 16) = (unsigned __int64)**(unsigned int **)(v15 + 8LL * v17 + 9632) << *(_BYTE *)(v15 + 480);
              v6 += 24LL;
              v32 = v6;
              v11 += 24;
              v26 = v11;
            }
            else if ( v18 != -2147483643 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4523163LL);
              v24 = -2147483643;
              v8 = v30;
              v10 = v34;
              v9 = v29;
              v6 = v32;
              v15 = v25;
              v11 = v26;
              v17 = v27;
              v18 = -2147483643;
            }
          }
        }
        v27 = ++v17;
      }
    }
    *((_QWORD *)v2 + 7) = v11;
    goto LABEL_56;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4523112LL);
  v24 = -1073741202;
LABEL_55:
  v15 = v25;
LABEL_56:
  if ( v23 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 168LL), 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v24 )
      NtfsStatusTraceAndDebugInternal(a1, v24, 4523198LL);
  }
  LOBYTE(v6) = v33 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v33, v24, v6, (v24 & 0x80000000) == 0);
  return v24;
}
