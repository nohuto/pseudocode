/*
 * XREFs of NtfsDefragFile @ 0x1C01CD128
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 */

__int64 __fastcall NtfsDefragFile(_DWORD *Context1, PIRP Irp)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r15
  unsigned int v8; // esi
  __int64 v9; // r8
  BOOLEAN v10; // al
  __int64 v11; // r9
  unsigned int v12; // ecx
  int *v13; // rcx
  __int64 v14; // r10
  __int64 *v15; // rsi
  __int64 v16; // r9
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // r9
  __int64 v29; // [rsp+40h] [rbp-58h] BYREF
  __int64 v30; // [rsp+48h] [rbp-50h] BYREF
  __int64 v31[3]; // [rsp+50h] [rbp-48h] BYREF
  int v32; // [rsp+68h] [rbp-30h]
  NTSTATUS v33; // [rsp+A0h] [rbp+8h]
  int v34; // [rsp+A0h] [rbp+8h]
  __int64 v35; // [rsp+A8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v35 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v37 = 0LL;
  Context1[2] |= 0x401u;
  v5 = *((_QWORD *)Irp + 23);
  NtfsDecodeFileObject((__int64)Context1, *(_QWORD *)(v5 + 48), (__int64)&v35, &v30, (__int64)&v29, (__int64)&v37, 1);
  if ( !v37 || (*(_WORD *)(v37 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225506LL, 806899LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 806900LL;
    goto LABEL_66;
  }
  v7 = v35;
  if ( (*(_DWORD *)(v35 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221226650LL, 806909LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 806910LL;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v10 = IoIs32bitProcess(Irp);
  v12 = *(_DWORD *)(v5 + 16);
  if ( v10 )
  {
    if ( v12 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225507LL, 806925LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 806926LL;
      goto LABEL_66;
    }
    v13 = (int *)*((_QWORD *)Irp + 3);
    v32 = v13[6];
    v14 = *v13;
    v31[0] = v14;
    v31[2] = *((_QWORD *)v13 + 2);
    v31[1] = *((_QWORD *)v13 + 1);
    v15 = v31;
  }
  else
  {
    if ( v12 < 0x20 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225507LL, 806945LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741789, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 806946LL;
      goto LABEL_66;
    }
    v15 = (__int64 *)*((_QWORD *)Irp + 3);
    v14 = *v15;
  }
  v33 = ObReferenceObjectByHandle((HANDLE)v14, 0, (POBJECT_TYPE)IoFileObjectType, *((_BYTE *)Irp + 64), &Object, 0LL);
  if ( v33 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) == *(_QWORD *)(v7 + 240) )
    {
      v20 = NtfsDecodeFileObject(
              (__int64)Context1,
              (__int64)Object,
              (__int64)&v35,
              &v30,
              (__int64)&v29,
              (__int64)&v37,
              0);
      if ( ((v20 - 2) & 0xFFFFFFFA) != 0
        || v20 == 7
        || (*(_DWORD *)(v30 + 4) & 4) != 0
        || (v21 = *(_DWORD *)(v30 + 8), v21 - 1 <= 2)
        || v21 - 6 <= 2
        || v21 < 4
        && *(_DWORD *)(v29 + 240) == 128
        && v15[1] < (__int64)(*(unsigned int *)(v35 + 472)
                            + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v35 + 352))) >> *(_BYTE *)(v35 + 480) )
      {
        ObfDereferenceObject(Object);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 807012LL);
        LOBYTE(v28) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741811, v28, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v19 = 807014LL;
      }
      else
      {
        if ( (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 )
        {
          ObfDereferenceObject(Object);
          v8 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225634LL, 807024LL);
          LOBYTE(v22) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741662, v22, 0);
          if ( !NtfsStatusDebugFlags )
            return v8;
          v9 = 807025LL;
          goto LABEL_66;
        }
        v23 = v15[1];
        if ( v23 >= 0 )
        {
          v24 = *((unsigned int *)v15 + 6);
          if ( v24 + v23 >= v24 && *(_QWORD *)(v35 + 4736) >= v24 + v23 )
          {
            v25 = v15[2];
            if ( v25 >= 0 && v25 < *(_QWORD *)(v35 + 288) )
            {
              v34 = NtfsDefragFileInternal(Context1, (__int64)v15);
              ObfDereferenceObject(Object);
              if ( NtfsStatusDebugFlags && v34 )
                NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v34, 807059LL);
              v8 = v34;
              LOBYTE(v4) = v34 >= 0;
              LOBYTE(v26) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, v34, v26, v4);
              return v8;
            }
          }
        }
        ObfDereferenceObject(Object);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 807039LL);
        LOBYTE(v27) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741811, v27, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v19 = 807040LL;
      }
    }
    else
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 806986LL);
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, -1073741811, v18, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v19 = 806987LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v19);
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v33, 806974LL);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, Irp, v33, v16, 0);
  return (unsigned int)v33;
}
