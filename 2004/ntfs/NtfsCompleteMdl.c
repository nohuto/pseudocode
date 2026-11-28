/*
 * XREFs of NtfsCompleteMdl @ 0x1C01F81B0
 * Callers:
 *     NtfsFsdRead @ 0x1C001A070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00033C0 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0023AC8 (NtfsAcquirePagingResourceShared.c)
 *     TxfCurrentWritableVersion @ 0x1C002A60C (TxfCurrentWritableVersion.c)
 *     WPP_SF_d @ 0x1C0044260 (WPP_SF_d.c)
 *     TxfLogPriorToWrite @ 0x1C005AC8C (TxfLogPriorToWrite.c)
 *     TxfDereferenceTxfVscb @ 0x1C0170F20 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C01801A0 (TxfDereferenceTransaction.c)
 *     TxfMdlExceptionFilter @ 0x1C01F9D90 (TxfMdlExceptionFilter.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, unsigned __int64 a2)
{
  int v4; // r13d
  LARGE_INTEGER *v5; // rdx
  _FILE_OBJECT *QuadPart; // r12
  int v7; // r9d
  unsigned __int8 v8; // cl
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r15
  __int64 *v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // r8
  __int64 v20; // r9
  int v22; // [rsp+40h] [rbp-B8h]
  __int64 v23; // [rsp+48h] [rbp-B0h] BYREF
  int v24; // [rsp+50h] [rbp-A8h]
  __int64 v25; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v26; // [rsp+60h] [rbp-98h]
  _FILE_OBJECT *v27; // [rsp+68h] [rbp-90h]
  __int64 v28; // [rsp+70h] [rbp-88h]
  signed __int64 v29; // [rsp+78h] [rbp-80h]
  LARGE_INTEGER *v30; // [rsp+80h] [rbp-78h]
  __int64 v31; // [rsp+88h] [rbp-70h]
  __int64 v32; // [rsp+90h] [rbp-68h]
  _FILE_OBJECT *v33; // [rsp+98h] [rbp-60h]
  LARGE_INTEGER *v34; // [rsp+A0h] [rbp-58h]
  __int64 v35; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v36; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v37; // [rsp+B8h] [rbp-40h]
  char v38; // [rsp+110h] [rbp+18h] BYREF
  int v39; // [rsp+118h] [rbp+20h]

  v37 = a2;
  v28 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v4 = 0;
  v39 = 0;
  v5 = *(LARGE_INTEGER **)(a2 + 184);
  v30 = v5;
  QuadPart = (_FILE_OBJECT *)v5[6].QuadPart;
  v27 = QuadPart;
  v33 = QuadPart;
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
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_7708a80f88483d22936b2be73b44ddae_Traceguids,
          v7);
        v8 = *(_BYTE *)(a1 + 28);
      }
      KeBugCheckEx(0x24u, 0xAC0005082BuLL, v8, 0LL, 0LL);
    }
    v9 = 0LL;
    v24 = 0;
    v38 = 0;
    v25 = 0LL;
    v34 = v5;
    v10 = *((_QWORD *)QuadPart + 3);
    v35 = v10;
    v11 = v10;
    v28 = v10;
    if ( *(_QWORD *)(v10 + 16) )
    {
      v12 = *(__int64 **)(a2 + 8);
      v13 = v5[3].QuadPart;
      v26 = v13;
      v36 = v13;
      while ( v12 )
      {
        v9 = (unsigned int)(*((_DWORD *)v12 + 10) + v9);
        v24 = v9;
        v12 = (__int64 *)*v12;
      }
      v32 = v9;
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
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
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
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v18 = TxfCurrentWritableVersion(*(_QWORD *)(v10 + 512), 1, 1);
              v25 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
              v39 = 1;
              v22 = TxfLogPriorToWrite(a1, (__int64)QuadPart, v18, v26, v32, a2, 1, 0);
              if ( v18 )
                TxfDereferenceTxfVscb((volatile signed __int32 *)v18, 0, v19, 0);
              if ( v22 )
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
      if ( v29 > *(_QWORD *)(v10 + 40) )
        NtfsGetIoAtEof(a1, v10, v26, v29 - v26, 1, &v38);
      FsRtlReleaseHeaderMutex(v10 + 104, v10 + 144);
      QuadPart = v27;
      v5 = v30;
      v4 = v39;
    }
    CcMdlWriteComplete(QuadPart, v5 + 3, *(PMDL *)(a2 + 8));
    if ( *(_QWORD *)(v10 + 16) )
    {
      if ( *(_WORD *)v10 != 1794 )
        v11 = *(_QWORD *)(v10 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
    }
    if ( v4 && v31 )
      TxfDereferenceTransaction(&v23, 1);
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *(_QWORD *)(a2 + 8) = 0LL;
  LOBYTE(v20) = v37 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v20, 1);
  return 0LL;
}
