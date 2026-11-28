/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C00C43B4
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00C5028 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C0014B1C (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x1C00FF690 (NtfsMapExistingEas.c)
 *     NtfsDeleteEa @ 0x1C014DDA4 (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  int v4; // ecx
  char *v6; // r14
  char v7; // r12
  char v8; // r15
  unsigned __int16 *v9; // rcx
  unsigned int v10; // r15d
  CHAR *v11; // rsi
  int v12; // eax
  int v13; // edx
  __int64 v14; // rdx
  PVOID v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-D8h] BYREF
  size_t Size; // [rsp+68h] [rbp-D0h] BYREF
  void *Src; // [rsp+70h] [rbp-C8h]
  unsigned int v23; // [rsp+78h] [rbp-C0h]
  void *v24; // [rsp+80h] [rbp-B8h] BYREF
  void *v25; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v27[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v28; // [rsp+150h] [rbp+18h]
  ULONG v29; // [rsp+158h] [rbp+20h] BYREF

  memset(v27, 0, 0x58uLL);
  v20 = 0LL;
  Size = 0LL;
  Src = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x18020181) != 0
    || (v4 & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x400) == 0 && !*(_WORD *)(a2 + 180)
    || (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v4 & 0xCFFFFFFF | 0x10000000;
    return 0;
  }
  else
  {
    Bcb = 0LL;
    v6 = 0LL;
    v24 = 0LL;
    v7 = 0;
    v8 = 0;
    v28 = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      v7 = 1;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
      {
        v9 = (unsigned __int16 *)(v27[0] + *(unsigned __int16 *)(v27[0] + 20LL));
        LODWORD(v20) = *v9;
        WORD2(v20) = v9[1];
        LODWORD(Size) = *((_DWORD *)v9 + 1);
        Src = (void *)NtfsMapExistingEas(a1, a2, &Bcb, (char *)&Size + 4);
        v10 = 0;
        v23 = 0;
        v11 = (CHAR *)Src;
        v25 = Src;
        while ( v10 < HIDWORD(Size) && *(_DWORD *)v11 && *(_DWORD *)v11 + v10 <= HIDWORD(Size) )
        {
          v13 = (unsigned __int8)v11[5];
          if ( v13 + v10 + 8 > HIDWORD(Size) )
          {
            v8 = v28;
            goto LABEL_27;
          }
          String2.Length = (unsigned __int8)v11[5];
          String2.MaximumLength = v13;
          String2.Buffer = v11 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v17 = HIDWORD(Size);
              v29 = HIDWORD(Size);
              NtfsCreateMdlAndBuffer(a1, v14, 3u, PagedPool, &v29, 0LL, &v24);
              v6 = (char *)v24;
              memmove(v24, Src, v17);
              v15 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              Src = v6;
              v11 = &v6[v10];
              v25 = v11;
            }
            NtfsDeleteEa(v15, &v20, v10);
            v28 = 1;
          }
          else
          {
            v16 = *(unsigned int *)v11;
            v10 += v16;
            v23 = v10;
            v11 += v16;
            v25 = v11;
          }
        }
        v8 = v28;
        if ( v28 )
          NtfsReplaceFileEas(a1, a2, &v20, 8LL);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v12 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        v12 = *(_DWORD *)(a2 + 4) | 0x10000000;
      }
      *(_DWORD *)(a2 + 4) = v12;
    }
LABEL_27:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v6 )
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v18, v27);
    return v8;
  }
}
