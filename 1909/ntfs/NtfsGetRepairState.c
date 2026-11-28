/*
 * XREFs of NtfsGetRepairState @ 0x1C004C050
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _IRP *a2)
{
  __int64 v2; // r15
  unsigned int v5; // edi
  __int64 v6; // r8
  int *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rbp
  KIRQL v10; // al
  int v11; // r8d
  __int64 v12; // rdx
  KIRQL v13; // r9
  int v14; // ecx
  int v15; // eax
  _QWORD v17[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  char v19; // [rsp+90h] [rbp+18h] BYREF
  char v20; // [rsp+98h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 8) < 4u )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018301LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018302LL;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v7 = (int *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018315LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018316LL;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), (__int64)&v18, v17, (__int64)&v20, (__int64)&v19, 0) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018328LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018330LL;
    goto LABEL_35;
  }
  v9 = v18;
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v18, v8);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3018351LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 3018352LL;
    goto LABEL_35;
  }
  *v7 = 0;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5512));
  v11 = *(_DWORD *)(v9 + 5540);
  v12 = 8LL;
  v13 = v10;
  if ( (v11 & 2) == 0 || (dword_1C008F250 & 0x4000) != 0 )
  {
    if ( (v11 & 0x200) != 0 )
      *v7 |= 0x10u;
  }
  else
  {
    v14 = *v7 | 1;
    *v7 = v14;
    v15 = *(_DWORD *)(v9 + 5540);
    if ( (v15 & 0x20) != 0 )
    {
      v14 |= 2u;
      *v7 = v14;
      v15 = *(_DWORD *)(v9 + 5540);
    }
    if ( (v15 & 0x100) != 0 )
    {
      v14 |= 4u;
      *v7 = v14;
      v15 = *(_DWORD *)(v9 + 5540);
    }
    if ( (v15 & 8) != 0 )
      *v7 = v14 | 8;
  }
  if ( *(_DWORD *)(v2 + 8) < 8u )
    v12 = 4LL;
  else
    v7[1] = *(_DWORD *)(v9 + 5536);
  *((_QWORD *)a2 + 7) = v12;
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5512), v13);
  ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
