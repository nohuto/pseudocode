/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C013A430
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C013D710 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReCheckShareAccess @ 0x1C015D154 (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  int v7; // esi
  __int64 v9; // r15
  NTSTATUS v10; // r14d
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // r8d
  __int16 v14; // dx
  int v15; // ecx
  char v16; // si
  bool v18; // di
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r13
  __int64 *v22; // rax
  __int64 v23; // rax
  unsigned int v24; // r11d
  unsigned int v25; // r14d
  __int64 v26; // r10
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int16 v30; // cx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  char v34; // [rsp+54h] [rbp-44h]
  int v35; // [rsp+54h] [rbp-44h]
  unsigned int v37; // [rsp+B0h] [rbp+18h]

  v7 = a3;
  v9 = 0LL;
  v10 = 0;
  v37 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a3 + 104);
  v13 = *(_DWORD *)(a3 + 156);
  v34 = v13;
  if ( (*(_BYTE *)(v11 + 26) & 2) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL) & 0x10027) == 0 )
    goto LABEL_2;
  if ( !MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 272) + 16LL)) )
  {
    LOBYTE(v13) = v34;
LABEL_2:
    v14 = *(_WORD *)(v12 + 248);
    if ( v14 == 20 )
    {
      v32 = *(_QWORD *)(v12 + 256);
      v33 = *(_QWORD *)v32 - 0x73006600450024LL;
      if ( *(_QWORD *)v32 == 0x73006600450024LL )
      {
        v33 = *(_QWORD *)(v32 + 8) - 0x6B006300610042LL;
        if ( *(_QWORD *)(v32 + 8) == 0x6B006300610042LL )
          v33 = *(unsigned int *)(v32 + 16) - 7340149LL;
      }
      if ( !v33 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 671600LL);
        return 3221225506LL;
      }
    }
    if ( !*(_DWORD *)(v12 + 192) )
    {
      v15 = 2;
      goto LABEL_5;
    }
    if ( (Context[107] & 0x80008) != 0 )
      goto LABEL_67;
    v35 = v13 & 0x40;
    v24 = *(unsigned __int16 *)(v11 + 26);
    v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL);
    v26 = 0LL;
    if ( (v13 & 0x40) != 0 )
    {
      if ( a4 )
        goto LABEL_34;
      if ( !v14 && ((v31 = *(_DWORD *)(v12 + 240), v31 == 128) || !v31 && (*(_DWORD *)(v12 + 184) & 0x10) != 0)
        || *(_DWORD *)(v12 + 240) == 160 )
      {
        v25 &= ~0x10000u;
        v24 |= 4u;
      }
    }
    if ( !a4 )
    {
      v28 = 0;
LABEL_37:
      v10 = IoCheckLinkShareAccess(v25, v24, *(_QWORD *)(v11 + 48), v12 + 212, v26, v28);
      if ( NtfsStatusDebugFlags
        && v10
        && v10 != 294
        && (unsigned int)(v10 - 298) > 1
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741608
        && v10 != -1073741802
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 680660LL);
      }
      v37 = v10;
      if ( v10 >= 0 )
      {
LABEL_40:
        v29 = *(_DWORD *)(v12 + 240);
        if ( v29 == 128 && (v30 = *(_WORD *)v12, *(_WORD *)v12 == 1797)
          || v29 == 160
          && *(_WORD *)(v12 + 248) == 8
          && **(_QWORD **)(v12 + 256) == 0x30003300490024LL
          && ((v30 = *(_WORD *)v12, *(_WORD *)v12 == 1796) || *(_WORD *)v12 == 1795) )
        {
          if ( (*(_DWORD *)(v11 + 16) & 0x100000) != 0 )
          {
            if ( v30 != 1797 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 671676LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 671676LL);
            }
            if ( *(_DWORD *)(v12 + 192) > 1u )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225698LL, 671681LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 671681LL);
            }
          }
          v10 = FsRtlCheckOplock((POPLOCK)(v12 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          v37 = v10;
          if ( v10 == 259 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 871LL, 671698LL);
            return 871LL;
          }
        }
        v15 = 1;
LABEL_5:
        *a6 = v15;
        if ( (*(_DWORD *)(v11 + 16) & 0x1000) != 0 )
        {
          v16 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 4LL) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 671722LL);
            return 3221225761LL;
          }
        }
        else
        {
          v16 = 0;
        }
        if ( !a5 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 20LL) & 2) != 0 || v16) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
          v18 = 0;
          v19 = *(_QWORD *)(v12 + 512);
          if ( v19 )
          {
            v21 = *(_QWORD *)(v19 + 64);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
            v22 = *(__int64 **)(v19 + 112);
            if ( v22 )
            {
              v23 = *v22;
              if ( *(_QWORD *)(v23 + 32) )
                v9 = v23;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
            if ( v9 )
              v18 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v9 + 16), MmFlushForWrite) == 0;
          }
          if ( v18
            || (v20 = *(_QWORD *)(v12 + 272), *(_QWORD *)(v20 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v20 + 16), MmFlushForWrite) )
          {
            if ( v16 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 671768LL);
              v37 = -1073741535;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 671772LL);
              v37 = -1073741757;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
          return v37;
        }
        return (unsigned int)v10;
      }
      v10 = NtfsReCheckShareAccess(
              v7,
              *(unsigned __int8 *)(v11 + 19),
              *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL),
              *(unsigned __int16 *)(v11 + 26),
              *(_QWORD *)(v11 + 48),
              v35 != 0,
              v12,
              a4,
              0);
      v37 = v10;
LABEL_67:
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v37 < 0xFFFFFFED
          && v37 != -1073741802
          && v37 + 2147483643 > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v37, 671661LL);
        }
        return v37;
      }
      goto LABEL_40;
    }
LABEL_34:
    v26 = a4 + 36;
    if ( !v14 && ((v27 = *(_DWORD *)(v12 + 240), v27 == 128) || !v27 && (*(_DWORD *)(v12 + 184) & 0x10) != 0)
      || *(_DWORD *)(v12 + 240) == 160 )
    {
      v28 = 0;
    }
    else
    {
      v28 = 192;
    }
    goto LABEL_37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 671592LL);
  return 3221225539LL;
}
