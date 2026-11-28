/*
 * XREFs of NtfsDefragFile @ 0x1C01B0D88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r15
  unsigned int v8; // edi
  __int64 v9; // r8
  BOOLEAN v10; // al
  __int64 v11; // r9
  unsigned int v12; // ecx
  int *v13; // rcx
  __int64 v14; // r10
  __int64 *v15; // rdi
  __int64 v16; // r9
  __int64 v18; // r9
  int v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // r9
  int v28[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  __int64 v30[3]; // [rsp+50h] [rbp-48h] BYREF
  int v31; // [rsp+68h] [rbp-30h]
  NTSTATUS v32; // [rsp+A0h] [rbp+8h]
  int v33; // [rsp+A0h] [rbp+8h]
  __int64 v34; // [rsp+A8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v34 = 0LL;
  v29 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v36 = 0LL;
  *(_DWORD *)(a1 + 8) |= 0x401u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v34, &v29, (__int64)v28, (__int64)&v36, 1);
  if ( !v36 || (*(_WORD *)(v36 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 806795LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 806796LL;
    goto LABEL_64;
  }
  v7 = v34;
  if ( (*(_DWORD *)(v34 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 806805LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 806806LL;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v10 = IoIs32bitProcess((PIRP)a2);
  v12 = *(_DWORD *)(v5 + 16);
  if ( v10 )
  {
    if ( v12 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 806821LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 806822LL;
      goto LABEL_64;
    }
    v13 = *(int **)(a2 + 24);
    v31 = v13[6];
    v14 = *v13;
    v30[0] = v14;
    v30[2] = *((_QWORD *)v13 + 2);
    v30[1] = *((_QWORD *)v13 + 1);
    v15 = v30;
  }
  else
  {
    if ( v12 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 806841LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 806842LL;
      goto LABEL_64;
    }
    v15 = *(__int64 **)(a2 + 24);
    v14 = *v15;
  }
  v32 = ObReferenceObjectByHandle((HANDLE)v14, 0, (POBJECT_TYPE)IoFileObjectType, *(_BYTE *)(a2 + 64), &Object, 0LL);
  if ( v32 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) == *(_QWORD *)(v7 + 240) )
    {
      v19 = NtfsDecodeFileObject(a1, (__int64)Object, (__int64)&v34, &v29, (__int64)v28, (__int64)&v36, 0);
      if ( ((v19 - 2) & 0xFFFFFFFA) != 0
        || v19 == 7
        || (*(_DWORD *)(v29 + 4) & 4) != 0
        || (v20 = *(_DWORD *)(v29 + 8), v20 - 1 <= 2)
        || v20 - 6 <= 2
        || v20 < 4
        && *(_DWORD *)(*(_QWORD *)v28 + 240LL) == 128
        && v15[1] < (__int64)(*(unsigned int *)(v34 + 472)
                            + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v34 + 352))) >> *(_BYTE *)(v34 + 480) )
      {
        ObfDereferenceObject(Object);
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 806908LL);
        LOBYTE(v27) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v27, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 806910LL;
      }
      else if ( (*(_DWORD *)(v34 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v8 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 806920LL);
        LOBYTE(v21) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v21, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 806921LL;
      }
      else
      {
        v22 = v15[1];
        if ( v22 >= 0 )
        {
          v23 = *((unsigned int *)v15 + 6);
          if ( v23 + v22 >= v23 && *(_QWORD *)(v34 + 4736) >= v23 + v22 )
          {
            v24 = v15[2];
            if ( v24 >= 0 && v24 < *(_QWORD *)(v34 + 288) )
            {
              v33 = NtfsDefragFileInternal(a1, a2, v28[0], (__int64)v15);
              ObfDereferenceObject(Object);
              if ( NtfsStatusDebugFlags && v33 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v33, 806955LL);
              v8 = v33;
              LOBYTE(v4) = v33 >= 0;
              LOBYTE(v25) = 1;
              NtfsExtendedCompleteRequestInternal(a1, a2, v33, v25, v4);
              return v8;
            }
          }
        }
        ObfDereferenceObject(Object);
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 806935LL);
        LOBYTE(v26) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v26, 0);
        if ( !NtfsStatusDebugFlags )
          return v8;
        v9 = 806936LL;
      }
    }
    else
    {
      ObfDereferenceObject(Object);
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 806882LL);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 806883LL;
    }
    goto LABEL_64;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v32, 806870LL);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v32, v16, 0);
  return (unsigned int)v32;
}
