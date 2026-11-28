/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C00E24EC
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00E30D0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsCreateMdlAndBuffer @ 0x1C0005404 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeleteEa @ 0x1C00B148C (NtfsDeleteEa.c)
 *     NtfsMapExistingEas @ 0x1C00B2930 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  int v4; // edx
  char *v6; // r14
  char v7; // si
  char v8; // r15
  unsigned __int16 *v9; // rcx
  unsigned int v10; // r15d
  char *v11; // rsi
  int v12; // edx
  __int64 v13; // rdx
  PVOID v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // esi
  __int64 v17; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  ULONG v19; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v20; // [rsp+64h] [rbp-D4h]
  void *v21; // [rsp+68h] [rbp-D0h] BYREF
  int v22; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int16 v23; // [rsp+74h] [rbp-C4h]
  int v24; // [rsp+78h] [rbp-C0h]
  _DWORD Size[3]; // [rsp+7Ch] [rbp-BCh] BYREF
  char *v26; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v28[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v29; // [rsp+150h] [rbp+18h]

  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x18020181) != 0
    || (v4 & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x400) == 0 && !*(_WORD *)(a2 + 164)
    || (*(_DWORD *)(a2 + 160) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v4 & 0xCFFFFFFF | 0x10000000;
    return 0;
  }
  else
  {
    Bcb = 0LL;
    v6 = 0LL;
    v21 = 0LL;
    v7 = 0;
    v8 = 0;
    v29 = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      memset(v28, 0, 0x58uLL);
      v7 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
      {
        v9 = (unsigned __int16 *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20LL));
        v22 = *v9;
        v23 = v9[1];
        v24 = *((_DWORD *)v9 + 1);
        *(_QWORD *)&Size[1] = NtfsMapExistingEas(a1, a2, (__int64)&Bcb, (int)Size);
        v10 = 0;
        v20 = 0;
        v11 = *(char **)&Size[1];
        v26 = *(char **)&Size[1];
        while ( v10 < Size[0] && *(_DWORD *)v11 && *(_DWORD *)v11 + v10 <= Size[0] )
        {
          v12 = (unsigned __int8)v11[5];
          if ( v12 + v10 + 8 > Size[0] )
          {
            v8 = v29;
            goto LABEL_19;
          }
          String2.Length = (unsigned __int8)v11[5];
          String2.MaximumLength = v12;
          String2.Buffer = v11 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v16 = Size[0];
              v19 = Size[0];
              NtfsCreateMdlAndBuffer(a1, v13, 3u, PagedPool, &v19, 0LL, &v21);
              v6 = (char *)v21;
              memmove(v21, *(const void **)&Size[1], v16);
              v14 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              *(_QWORD *)&Size[1] = v6;
              v11 = &v6[v10];
              v26 = v11;
            }
            NtfsDeleteEa((__int64)v14, (__int64)&v22, v10);
            v29 = 1;
          }
          else
          {
            v15 = *(unsigned int *)v11;
            v10 += v15;
            v20 = v10;
            v11 += v15;
            v26 = v11;
          }
        }
        v8 = v29;
        if ( v29 )
          NtfsReplaceFileEas(a1, a2, &v22);
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        *(_DWORD *)(a2 + 4) |= 0x10000000u;
LABEL_19:
        v7 = 1;
      }
      else
      {
        *(_DWORD *)(a2 + 4) &= ~0x20000000u;
        *(_DWORD *)(a2 + 4) |= 0x10000000u;
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v6 )
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v17, v28);
    return v8;
  }
}
