/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C0229198
 * Callers:
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     TxfReferenceTransaction @ 0x1C0142AFC (TxfReferenceTransaction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r15
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v18; // rdx
  PVOID *v19; // rcx
  PVOID *v20; // r12
  unsigned int v21; // r15d
  __int64 v22; // r15
  int v23; // ecx
  const void **v24; // rsi
  _QWORD *v25; // rdx
  int v26; // ecx
  int v27; // eax
  PVOID v28; // rcx
  PVOID *v29; // rax
  _WORD v31[7]; // [rsp+52h] [rbp-D6h] BYREF
  PVOID v32; // [rsp+60h] [rbp-C8h] BYREF
  PVOID *v33; // [rsp+68h] [rbp-C0h]
  __int64 v34; // [rsp+70h] [rbp-B8h]
  _QWORD *v35; // [rsp+78h] [rbp-B0h]
  __int64 v36; // [rsp+80h] [rbp-A8h]
  __int128 v37; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+98h] [rbp-90h]
  __int64 v39; // [rsp+A0h] [rbp-88h]
  __int128 *v40; // [rsp+A8h] [rbp-80h]
  _QWORD *v41; // [rsp+B0h] [rbp-78h]
  unsigned int *v42; // [rsp+B8h] [rbp-70h]
  __int64 v43; // [rsp+C0h] [rbp-68h]
  volatile signed __int32 *v44; // [rsp+C8h] [rbp-60h]
  __int64 v45; // [rsp+D0h] [rbp-58h]
  __int128 v46; // [rsp+D8h] [rbp-50h] BYREF

  v43 = a1;
  v42 = a7;
  v10 = *(_QWORD *)(a2 + 312);
  v44 = (volatile signed __int32 *)v10;
  *(_QWORD *)&v31[3] = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  LODWORD(v37) = 0;
  *((_QWORD *)&v37 + 1) = 0LL;
  v31[0] = 0;
  v33 = &v32;
  v32 = &v32;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2689843LL);
  if ( a4 && a6 && (v11 = 40LL, a3 >= 0x28) && a5 >= 0x28 )
  {
    v46 = *a4;
    v39 = 0LL;
    v38 = 0LL;
    *(_OWORD *)a6 = v46;
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 0LL;
    *(_QWORD *)(a6 + 32) = 0LL;
    v12 = TxfReferenceTransaction(0LL, v10, (__int64)&v46, 0LL, 1, 1, 0, 0, (__int64)&v31[3]);
    if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2689888LL);
      v13 = *(_QWORD *)(v10 + 16);
      v36 = v13;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
        NtfsAcquireExclusiveVcb(a1, v13, 1);
      else
        NtfsAcquireSharedVcb(a1, v36, 1);
      HIBYTE(v31[0]) = 1;
      v14 = *(_QWORD *)&v31[3];
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v31[3] + 24LL) + 80LL), 1u);
      v15 = *(_QWORD **)(v14 + 192);
      v38 = 40LL;
      v16 = a6 + 40;
      v45 = a6 + 40;
      *(_QWORD *)(a6 + 32) = 40LL;
      v41 = 0LL;
      while ( v15 != (_QWORD *)(v14 + 192) )
      {
        v35 = v15 - 9;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x3066744Eu);
        v18 = v35;
        PoolWithTag[2] = v35[1];
        *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v18 + 1);
        v19 = v33;
        if ( *v33 != &v32 )
          __fastfail(3u);
        *PoolWithTag = &v32;
        PoolWithTag[1] = v19;
        *v19 = PoolWithTag;
        v33 = (PVOID *)PoolWithTag;
        v15 = (_QWORD *)*v15;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v20 = (PVOID *)v32;
      v21 = a5;
      while ( v20 != &v32 )
      {
        v22 = TxfCreateAndAcquireFcb(a1, v44, (__int64)v20[2], 0, 0, v31);
        v34 = v22;
        v23 = (_DWORD)v20[3] & 0x200100;
        if ( v23 == 0x200000 )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 1, 1LL, 0LL, &v37);
          v24 = (const void **)&v37;
          v40 = &v37;
        }
        else if ( v23 == 2097408 )
        {
          v24 = 0LL;
          v40 = 0LL;
        }
        else
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v37);
          v24 = (const void **)&v37;
          v40 = &v37;
        }
        if ( *(_DWORD *)(v22 + 24) )
          NtfsReleaseFcbEx(a1, v22, 0);
        else
          NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
        v34 = 0LL;
        LOBYTE(v31[0]) = 0;
        ++v39;
        if ( v24 )
          v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
        else
          v11 += 48LL;
        v38 = v11;
        v21 = a5;
        if ( v11 <= a5 )
        {
          if ( v24 )
          {
            memmove((void *)(v16 + 40), v24[1], *(unsigned __int16 *)v24);
            *(_WORD *)(v16 + 2 * ((unsigned __int64)*(unsigned __int16 *)v24 >> 1) + 40) = 0;
          }
          else
          {
            *(_WORD *)(v16 + 40) = 0;
          }
          *(_QWORD *)v16 = v11;
          *(_DWORD *)(v16 + 8) = 0;
          v25 = v35;
          v26 = *((_DWORD *)v35 + 1);
          v27 = 0;
          if ( (v26 & 0x100) != 0 )
          {
            *(_DWORD *)(v16 + 8) = 1;
            v26 = *((_DWORD *)v25 + 1);
            v27 = 1;
          }
          if ( (v26 & 0x200000) != 0 )
            *(_DWORD *)(v16 + 8) = v27 | 2;
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_QWORD *)(v16 + 32) = 0LL;
          *(_QWORD *)(v16 + 16) = v25[1];
          v41 = (_QWORD *)v16;
          v16 = a6 + *(_QWORD *)v16;
          v45 = v16;
        }
        v20 = (PVOID *)*v20;
      }
      if ( v41 )
        *v41 = 0LL;
      else
        *(_QWORD *)(a6 + 32) = 0LL;
      TxfDereferenceTransaction((__int64 *)&v31[3], 1);
      *(_OWORD *)a6 = v46;
      *(_QWORD *)(a6 + 16) = v39;
      *(_QWORD *)(a6 + 24) = v11;
      if ( v21 >= v11 )
      {
        v12 = 0;
        *v42 = v11;
      }
      else
      {
        *v42 = v21;
        v12 = -2147483643;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2690193LL);
      }
      v34 = 0LL;
    }
  }
  else
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2689852LL);
  }
  if ( LOBYTE(v31[0]) )
  {
    if ( *(_DWORD *)(v34 + 24) )
      NtfsReleaseFcbEx(a1, v34, 0);
    else
      NtfsTeardownStructures(a1, v34, 0LL, 0, 0LL);
  }
  if ( HIBYTE(v31[0]) )
    ExReleaseResourceLite((PERESOURCE)(v36 + 2152));
  while ( 1 )
  {
    v28 = v32;
    if ( v32 == &v32 )
      break;
    v29 = *(PVOID **)v32;
    if ( *((PVOID **)v32 + 1) != &v32 || v29[1] != v32 )
      __fastfail(3u);
    v32 = *(PVOID *)v32;
    v29[1] = &v32;
    ExFreePoolWithTag(v28, 0);
  }
  if ( *(_QWORD *)&v31[3] )
    TxfDereferenceTransaction((__int64 *)&v31[3], 1);
  return v12;
}
