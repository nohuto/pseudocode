/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C012DD54
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C012E9B4 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0024338 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C00245B8 (NtfsDeleteMdlAndBuffer.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsReplaceFileEas @ 0x1C00FAEB4 (NtfsReplaceFileEas.c)
 *     NtfsMapExistingEas @ 0x1C00FE6D4 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteEa @ 0x1C015E9C8 (NtfsDeleteEa.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  char result; // al
  int v5; // edx
  char *v6; // r15
  char v7; // si
  char v8; // r14
  unsigned __int16 *v9; // rcx
  CHAR *v10; // rsi
  unsigned int v11; // r14d
  int v12; // edx
  __int64 v13; // rdx
  PVOID v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-D8h] BYREF
  void *Src; // [rsp+70h] [rbp-C8h]
  unsigned int v20; // [rsp+78h] [rbp-C0h]
  void *v21; // [rsp+80h] [rbp-B8h] BYREF
  CHAR *v22; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v24[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v25; // [rsp+150h] [rbp+18h]
  ULONG v26; // [rsp+158h] [rbp+20h] BYREF

  memset(v24, 0, 0x58uLL);
  result = 0;
  *(_OWORD *)Size = 0LL;
  Src = 0LL;
  String2 = 0LL;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x18020181) != 0
    || (v5 & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x400) == 0 && !*(_WORD *)(a2 + 180)
    || (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v5 & 0xCFFFFFFF | 0x10000000;
  }
  else
  {
    Bcb = 0LL;
    v6 = 0LL;
    v21 = 0LL;
    v7 = 0;
    v8 = 0;
    v25 = 0;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
    {
      v7 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v24) )
      {
        v9 = (unsigned __int16 *)(v24[0] + *(unsigned __int16 *)(v24[0] + 20LL));
        LODWORD(Size[0]) = *v9;
        WORD2(Size[0]) = v9[1];
        LODWORD(Size[1]) = *((_DWORD *)v9 + 1);
        v10 = (CHAR *)NtfsMapExistingEas(a1, a2, (__int64)&Bcb, (int)&Size[1] + 4);
        Src = v10;
        v11 = 0;
        v20 = 0;
        v22 = v10;
        while ( v11 < HIDWORD(Size[1]) && *(_DWORD *)v10 && v11 + *(_DWORD *)v10 <= HIDWORD(Size[1]) )
        {
          v12 = (unsigned __int8)v10[5];
          if ( v12 + v11 + 8 > HIDWORD(Size[1]) )
          {
            v8 = v25;
            goto LABEL_19;
          }
          String2.Length = (unsigned __int8)v10[5];
          String2.MaximumLength = v12;
          String2.Buffer = v10 + 8;
          if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
          {
            if ( !v6 )
            {
              v26 = HIDWORD(Size[1]);
              NtfsCreateMdlAndBuffer(a1, v13, 3u, PoolType, &v26, 0LL, &v21);
              v6 = (char *)v21;
              memmove(v21, Src, HIDWORD(Size[1]));
              v14 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              Src = v6;
              v10 = &v6[v11];
              v22 = v10;
            }
            NtfsDeleteEa(v14, Size, v11);
            v25 = 1;
          }
          else
          {
            v15 = *(unsigned int *)v10;
            v11 += v15;
            v20 = v11;
            v10 += v15;
            v22 = v10;
          }
        }
        v8 = v25;
        if ( v25 )
          NtfsReplaceFileEas(a1, a2, (int *)Size, 8);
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
      NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v6);
    if ( v7 )
      NtfsCleanupAttributeContext(v16, v24);
    return v8;
  }
  return result;
}
