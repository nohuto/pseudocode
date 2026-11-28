/*
 * XREFs of NtfsDefragFile @ 0x1C01DE464
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, PIRP Irp)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // r8
  int *v9; // rcx
  __int64 v10; // r10
  __int64 *v11; // rdi
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20[9]; // [rsp+50h] [rbp-48h] BYREF
  NTSTATUS v21; // [rsp+A0h] [rbp+8h]
  int v22; // [rsp+A0h] [rbp+8h]
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v23 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v25 = 0LL;
  memset(v20, 0, 0x20uLL);
  *(_DWORD *)(a1 + 12) |= 0x401u;
  v5 = *((_QWORD *)Irp + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v23, &v19, (__int64)&v18, (__int64)&v25, 1);
  if ( !v25 || (*(_WORD *)(v25 + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 807051LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 807052LL;
    goto LABEL_64;
  }
  v6 = v23;
  if ( (*(_DWORD *)(v23 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 807061LL);
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 807062LL;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 807077LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 807078LL;
      goto LABEL_64;
    }
    v9 = (int *)*((_QWORD *)Irp + 3);
    LODWORD(v20[3]) = v9[6];
    v10 = *v9;
    v20[0] = v10;
    v20[2] = *((_QWORD *)v9 + 2);
    v20[1] = *((_QWORD *)v9 + 1);
    v11 = v20;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 16) < 0x20u )
    {
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 807097LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 807098LL;
      goto LABEL_64;
    }
    v11 = (__int64 *)*((_QWORD *)Irp + 3);
    v10 = *v11;
  }
  v21 = ObReferenceObjectByHandle((HANDLE)v10, 0, (POBJECT_TYPE)IoFileObjectType, *((_BYTE *)Irp + 64), &Object, 0LL);
  if ( v21 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) == *(_QWORD *)(v6 + 248) )
    {
      v13 = NtfsDecodeFileObject(a1, (__int64)Object, (__int64)&v23, &v19, (__int64)&v18, (__int64)&v25, 0);
      if ( ((v13 - 2) & 0xFFFFFFFA) != 0
        || v13 == 7
        || (*(_DWORD *)(v19 + 4) & 4) != 0
        || (v14 = *(_DWORD *)(v19 + 8), v14 - 1 <= 2)
        || v14 - 6 <= 2
        || v14 < 4
        && *(_DWORD *)(v18 + 240) == 128
        && v11[1] < (__int64)(*(unsigned int *)(v23 + 480)
                            + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v23 + 360))) >> *(_BYTE *)(v23 + 488) )
      {
        ObfDereferenceObject(Object);
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 807164LL);
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v7;
        v8 = 807166LL;
      }
      else if ( (*(_DWORD *)(v23 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v7 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 807176LL);
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v7;
        v8 = 807177LL;
      }
      else
      {
        v15 = v11[1];
        if ( v15 >= 0 )
        {
          v16 = *((unsigned int *)v11 + 6);
          if ( v16 + v15 >= v16 && *(_QWORD *)(v23 + 4752) >= v16 + v15 )
          {
            v17 = v11[2];
            if ( v17 >= 0 && v17 < *(_QWORD *)(v23 + 296) )
            {
              v22 = NtfsDefragFileInternal(a1, (__int64)v11);
              ObfDereferenceObject(Object);
              if ( NtfsStatusDebugFlags && v22 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 807211LL);
              v7 = v22;
              LOBYTE(v4) = v22 >= 0;
              NtfsExtendedCompleteRequestInternal(a1, Irp, v22, 1u, v4);
              return v7;
            }
          }
        }
        ObfDereferenceObject(Object);
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 807191LL);
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v7;
        v8 = 807192LL;
      }
    }
    else
    {
      ObfDereferenceObject(Object);
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 807138LL);
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 807139LL;
    }
    goto LABEL_64;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 807126LL);
  NtfsExtendedCompleteRequestInternal(a1, Irp, v21, 1u, 0);
  return (unsigned int)v21;
}
