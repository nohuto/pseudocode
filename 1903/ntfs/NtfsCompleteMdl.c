/*
 * XREFs of NtfsCompleteMdl @ 0x1C01D0A4C
 * Callers:
 *     NtfsFsdWrite @ 0x1C000C2D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016290 (NtfsFsdRead.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0007488 (TxfCurrentWritableVersion.c)
 *     NtfsGetIoAtEof @ 0x1C000B4E0 (NtfsGetIoAtEof.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_d @ 0x1C0042204 (WPP_SF_d.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     TxfMdlExceptionFilter @ 0x1C01D253C (TxfMdlExceptionFilter.c)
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
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // r8
  int v21; // [rsp+40h] [rbp-A8h]
  __int64 v22; // [rsp+48h] [rbp-A0h] BYREF
  int v23; // [rsp+50h] [rbp-98h]
  __int64 v24; // [rsp+58h] [rbp-90h]
  unsigned __int64 v25; // [rsp+60h] [rbp-88h]
  _FILE_OBJECT *v26; // [rsp+68h] [rbp-80h]
  __int64 v27; // [rsp+70h] [rbp-78h]
  signed __int64 v28; // [rsp+78h] [rbp-70h]
  LARGE_INTEGER *v29; // [rsp+80h] [rbp-68h]
  _FILE_OBJECT *v30; // [rsp+88h] [rbp-60h]
  LARGE_INTEGER *v31; // [rsp+90h] [rbp-58h]
  __int64 v32; // [rsp+98h] [rbp-50h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-48h]
  __int64 v34; // [rsp+A8h] [rbp-40h]
  char v35; // [rsp+100h] [rbp+18h] BYREF
  int v36; // [rsp+108h] [rbp+20h]

  v34 = a2;
  v27 = 0LL;
  v4 = 0;
  v36 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  v29 = v5;
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  v26 = QuadPart;
  v30 = QuadPart;
  v7 = *(unsigned __int8 *)(a1 + 24);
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
          (__int64)&WPP_d80eb0ba6b7131d409aefe8410180c8c_Traceguids,
          v7);
        v8 = *(_BYTE *)(a1 + 24);
      }
      KeBugCheckEx(0x24u, 0xAC00050739uLL, v8, 0LL, 0LL);
    }
    v9 = 0LL;
    v23 = 0;
    v35 = 0;
    v24 = 0LL;
    v31 = v5;
    v10 = *((_QWORD *)QuadPart + 3);
    v32 = v10;
    v11 = v10;
    v27 = v10;
    if ( *(_QWORD *)(v10 + 16) )
    {
      v12 = *(__int64 **)(a2 + 8);
      v13 = v5[3].QuadPart;
      v25 = v13;
      v33 = v13;
      while ( v12 )
      {
        v9 = (unsigned int)(*((_DWORD *)v12 + 10) + v9);
        v23 = v9;
        v12 = (__int64 *)*v12;
      }
      v22 = v9;
      v28 = (v13 + v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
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
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
          NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
          QuadPart = v26;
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
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v18 = TxfCurrentWritableVersion(*(_QWORD *)(v10 + 512), 1, 1);
              v24 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
              v36 = 1;
              v21 = TxfLogPriorToWrite(a1, (__int64)QuadPart, v18, v25, v22, a2, 1, 0);
              if ( v18 )
                TxfDereferenceTxfVscb((volatile signed __int32 *)v18, 0, v19, 0);
              if ( v21 )
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(v10 + 104, v10 + 144);
      if ( v28 > *(_QWORD *)(v10 + 40) )
        NtfsGetIoAtEof(a1, v10, v25, v28 - v25, 1, &v35);
      FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      QuadPart = v26;
      v5 = v29;
      v4 = v36;
    }
    CcMdlWriteComplete(QuadPart, v5 + 3, *(PMDL *)(a2 + 8));
    if ( *(_QWORD *)(v10 + 16) )
    {
      if ( *(_WORD *)v10 != 1794 )
        v11 = *(_QWORD *)(v10 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
    }
    if ( v4 && v22 )
      TxfDereferenceTransaction(&v22, 1);
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v34 != 0, 1);
  return 0LL;
}
