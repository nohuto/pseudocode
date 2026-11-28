/*
 * XREFs of NtfsCompleteMdl @ 0x1C01A2DD4
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetIoAtEof @ 0x1C00199A0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0024300 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_d @ 0x1C003C840 (WPP_SF_d.c)
 *     TxfLogPriorToWrite @ 0x1C0051EEC (TxfLogPriorToWrite.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfMdlExceptionFilter @ 0x1C01A3610 (TxfMdlExceptionFilter.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  int v4; // r13d
  LARGE_INTEGER *v5; // rdx
  _FILE_OBJECT *QuadPart; // r12
  int v7; // r9d
  unsigned __int8 v8; // cl
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // r8
  __int64 v20; // r9
  int v22; // [rsp+40h] [rbp-A8h]
  __int64 v23; // [rsp+48h] [rbp-A0h] BYREF
  int v24; // [rsp+50h] [rbp-98h]
  __int64 v25; // [rsp+58h] [rbp-90h]
  __int64 v26; // [rsp+60h] [rbp-88h]
  _FILE_OBJECT *v27; // [rsp+68h] [rbp-80h]
  __int64 v28; // [rsp+70h] [rbp-78h]
  signed __int64 v29; // [rsp+78h] [rbp-70h]
  LARGE_INTEGER *v30; // [rsp+80h] [rbp-68h]
  _FILE_OBJECT *v31; // [rsp+88h] [rbp-60h]
  LARGE_INTEGER *v32; // [rsp+90h] [rbp-58h]
  __int64 v33; // [rsp+98h] [rbp-50h]
  __int64 v34; // [rsp+A0h] [rbp-48h]
  __int64 v35; // [rsp+A8h] [rbp-40h]
  char v36; // [rsp+100h] [rbp+18h] BYREF
  int v37; // [rsp+108h] [rbp+20h]

  v35 = a2;
  v28 = 0LL;
  v4 = 0;
  v37 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  v30 = v5;
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  v27 = QuadPart;
  v31 = QuadPart;
  v7 = *(unsigned __int8 *)(a1 + 28);
  if ( v7 == 3 )
  {
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
  }
  else
  {
    if ( v7 != 4 )
    {
      v8 = v7;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_c65a05c006933b958b523e05472a6baa_Traceguids,
          v7);
        v8 = *(_BYTE *)(a1 + 28);
      }
      KeBugCheckEx(0x24u, 0xAC000506E2uLL, v8, 0LL, 0LL);
    }
    v9 = 0LL;
    v24 = 0;
    v36 = 0;
    v25 = 0LL;
    v32 = v5;
    v10 = *((_QWORD *)QuadPart + 3);
    v33 = v10;
    v11 = v10;
    v28 = v10;
    if ( *(_QWORD *)(v10 + 16) )
    {
      v12 = *(__int64 **)(a2 + 8);
      v13 = v5[3].QuadPart;
      v26 = v13;
      v34 = v13;
      while ( v12 )
      {
        v9 = (unsigned int)(*((_DWORD *)v12 + 10) + v9);
        v24 = v9;
        v12 = (__int64 *)*v12;
      }
      v23 = v9;
      v29 = (v13 + v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_BYTE *)(v10 + 444) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
      }
      else
      {
        NtfsAcquirePagingResourceShared(a1, v10, 1u);
        if ( *(_BYTE *)(v10 + 444) )
        {
          v14 = v10;
          if ( *(_WORD *)v10 != 1794 )
            v14 = *(_QWORD *)(v10 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 104));
          NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
          QuadPart = v27;
        }
      }
      v15 = *(_QWORD *)(v10 + 512);
      if ( v15 )
      {
        if ( *(_DWORD *)(v10 + 240) == 128 )
        {
          v16 = *((_QWORD *)QuadPart + 5);
          if ( v16 == *(_QWORD *)(v10 + 272) + 16LL || *(_QWORD *)(v16 + 40) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 128LL), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v18 = TxfCurrentWritableVersion(*(_QWORD *)(v10 + 512), 1, 1);
              v25 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 128LL));
              v37 = 1;
              v22 = TxfLogPriorToWrite(a1, (__int64)QuadPart, v18, v26, v23, a2, 1, 0);
              if ( v18 )
                TxfDereferenceTxfVscb((volatile signed __int32 *)v18, 0, v19, 0);
              if ( v22 )
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 128));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
      if ( v29 > *(_QWORD *)(v10 + 40) )
        NtfsGetIoAtEof(a1, v10, v26, v29 - v26, 1, &v36);
      FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      QuadPart = v27;
      v5 = v30;
      v4 = v37;
    }
    CcMdlWriteComplete(QuadPart, v5 + 3, *(PMDL *)(a2 + 8));
    if ( *(_QWORD *)(v10 + 16) )
    {
      if ( *(_WORD *)v10 != 1794 )
        v11 = *(_QWORD *)(v10 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
    }
    if ( v4 && v23 )
      TxfDereferenceTransaction(&v23, 1);
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  LOBYTE(v20) = v35 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v20, 1);
  return 0LL;
}
