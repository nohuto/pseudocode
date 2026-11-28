/*
 * XREFs of NtfsSetRepairState @ 0x1C004E37C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002B464 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004F368 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int16 *v7; // rax
  __int16 v8; // si
  __int64 v9; // r8
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // r8
  KIRQL v13; // r13
  int v14; // edx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r15d
  __int64 v20; // r8
  __int64 v22; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v23[8]; // [rsp+48h] [rbp-40h] BYREF
  int v24; // [rsp+98h] [rbp+10h]
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF

  v24 = 0;
  v25 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018039LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018041LL;
LABEL_67:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      return v5;
    }
    return v5;
  }
  v7 = (__int16 *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018054LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018055LL;
      goto LABEL_67;
    }
    return v5;
  }
  v8 = *v7;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v25, v23, (__int64)&v22, (__int64)&v26, 0);
  if ( !v26 || (*(_WORD *)(v26 + 104) & 0x200) == 0 )
  {
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 3018067LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018069LL;
      goto LABEL_67;
    }
    return v5;
  }
  if ( (v8 & 6) == 0 )
  {
    if ( (v8 & 0x19) != v8
      || (v8 & 0x11) == 0x11
      || (v8 & 7) == 5
      || (v8 & 0xE) != 0 && (v8 & 1) == 0
      || (v8 & 1) != 0 && (dword_1C008F250 & 0x4000) != 0 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018111LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018112LL;
        goto LABEL_67;
      }
      return v5;
    }
    LOBYTE(v9) = 1;
    v10 = v25;
    NtfsAcquireSharedVcb(a1, v25, v9);
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3018125LL);
      v24 = -1073741202;
      goto LABEL_30;
    }
    if ( (v11 & 0x2000000) != 0 && v8 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_29:
        v24 = -1073741662;
LABEL_30:
        v10 = v25;
        goto LABEL_51;
      }
      v12 = 3018133LL;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v12);
      goto LABEL_29;
    }
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 5512));
    v14 = *(_DWORD *)(v10 + 5540);
    if ( (v8 & 0x10) != 0 )
    {
      *(_DWORD *)(v10 + 5540) = v14 | 0x200;
      dword_1C008F250 |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(v10 + 5540) = v14 & 0xFFFFFDFF;
    }
    if ( (v8 & 1) != 0 )
    {
      *(_DWORD *)(v10 + 5540) |= 2u;
      v15 = *(_DWORD *)(v10 + 5540);
      if ( (v8 & 2) != 0 )
      {
        v16 = v15 | 0x20;
        *(_DWORD *)(v10 + 5540) = v16;
        if ( (v8 & 4) != 0 )
          v17 = v16 | 0x100;
        else
          v17 = v16 & 0xFFFFFEFF;
      }
      else
      {
        v17 = v15 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v10 + 5540) = v17;
    }
    else
    {
      *(_DWORD *)(v10 + 5540) &= 0xFFFFFEDD;
      v17 = *(_DWORD *)(v10 + 5540);
    }
    if ( (v8 & 8) != 0 )
      v18 = v17 | 8;
    else
      v18 = v17 & 0xFFFFFFF7;
    *(_DWORD *)(v10 + 5540) = v18;
    if ( v14 == v18 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5512), v13);
    }
    else
    {
      v19 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v10, 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5512), v13);
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v12 = 3018219LL;
        goto LABEL_28;
      }
      LOBYTE(v20) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v19, v20);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v19 & 0x1F, 0LL);
    }
LABEL_51:
    ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
    if ( NtfsStatusDebugFlags && v24 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 3018242LL);
    v5 = v24;
    NtfsExtendedCompleteRequestInternal(a1, a2, v24, 1u, v24 >= 0);
    return v5;
  }
  v5 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 3018080LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 3018081LL;
    goto LABEL_67;
  }
  return v5;
}
