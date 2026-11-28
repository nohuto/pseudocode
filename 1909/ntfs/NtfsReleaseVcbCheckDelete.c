/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C002B7E0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059948 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsSpecialDispatch @ 0x1C015D150 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     NtfsFsdPnp @ 0x1C0176CE0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0176ED0 (NtfsCommonPnp.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01F0F50 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE08C (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C0049EC8 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C014D9F8 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C01504B8 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C02282B0 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(PVOID Context1, __int64 a2)
{
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  volatile signed __int32 *v6; // r15
  int v7; // ebx
  int v8; // ecx
  volatile signed __int32 v9; // eax
  __int64 v10; // rbx
  struct _ERESOURCE *v11; // rdi
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD **v16; // rax
  _QWORD *v17; // rcx
  int v18; // ebx
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _QWORD **v21; // rcx
  __int64 v23; // rdi
  __int64 v24; // rbx
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  char v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-50h] BYREF
  _QWORD **v30; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+98h] [rbp+10h] BYREF
  char v32; // [rsp+A0h] [rbp+18h]
  UCHAR Irql; // [rsp+A8h] [rbp+20h] BYREF

  v31 = a2;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 1;
  v27 = 0;
  v4 = (volatile signed __int32 *)(a2 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x800) != 0 && !*(_DWORD *)(a2 + 260) )
  {
    v6 = (volatile signed __int32 *)(a2 + 280);
    if ( !*(_DWORD *)(a2 + 280) )
    {
      if ( (v5 & 0x400) != 0 && *(_QWORD *)(a2 + 248) )
      {
        IoAcquireVpbSpinLock(&Irql);
        v7 = *(_DWORD *)(*(_QWORD *)(a2 + 248) + 28LL);
        IoReleaseVpbSpinLock(Irql);
      }
      else
      {
        v7 = 0;
      }
      v8 = 0;
      if ( *(_QWORD *)(v31 + 216) )
        v8 = (*(_BYTE *)(v31 + 564) & 8) == 0;
      if ( v8 == v7 && (*v4 & 0x2000) == 0 )
      {
        v9 = *v4;
        if ( (*((_DWORD *)Context1 + 3) & 1) != 0 )
        {
          if ( (v9 & 0x2000) == 0 )
            _InterlockedOr(v4, 0x2000u);
          _InterlockedAdd(v6, 1u);
          v10 = v31;
          v11 = (struct _ERESOURCE *)(v31 + 2160);
          ExReleaseResourceLite((PERESOURCE)(v31 + 2160));
          v32 = 0;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v12 = (_QWORD *)(v10 + 8);
          if ( (_QWORD *)*v12 == v12 )
          {
            v13 = (_QWORD *)qword_1C008EEE0;
            if ( *(__int64 **)qword_1C008EEE0 != &qword_1C008EED8 )
              __fastfail(3u);
            *v12 = &qword_1C008EED8;
            v12[1] = v13;
            *v13 = v12;
            qword_1C008EEE0 = (__int64)v12;
          }
          if ( ExIsResourceAcquiredSharedLite(v11) )
          {
            ExReleaseResourceLite(&Resource);
            if ( (*v4 & 0x2000) != 0 )
              _InterlockedAnd(v4, 0xFFFFDFFF);
          }
          else
          {
            NtfsInitializeVcbPlaceholder(&v28);
            v14 = (_QWORD *)v12[1];
            if ( (_QWORD *)*v14 != v12 )
              __fastfail(3u);
            v29 = v12;
            v30 = (_QWORD **)v14;
            *v14 = &v29;
            v12[1] = &v29;
            v15 = (_QWORD *)*v12;
            if ( *(_QWORD **)(*v12 + 8LL) != v12 || v29 != v12 )
              __fastfail(3u);
            v29 = (_QWORD *)*v12;
            v15[1] = &v29;
            ExReleaseResourceLite(&Resource);
            if ( (unsigned __int8)NtfsDeleteVcb(Context1, &v31) )
            {
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v16 = v30;
              v17 = v29;
              if ( (_QWORD **)v29[1] != &v29 || *v30 != &v29 )
                __fastfail(3u);
              *v30 = v29;
              v17[1] = v16;
              ExReleaseResourceLite(&Resource);
              v27 = 1;
            }
            else
            {
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              if ( (dword_1C008F250 & 0x1000) != 0 )
              {
                v18 = v31;
                if ( (*(_DWORD *)(v31 + 4) & 0x20) == 0 )
                {
                  ExReleaseResourceLite(&Resource);
                  NtfsShutdownVolume(Context1, v18);
                  ExAcquireResourceExclusiveLite(&Resource, 1u);
                }
              }
              v19 = (_QWORD *)(v31 + 8);
              v20 = v29;
              if ( (_QWORD **)v29[1] != &v29 )
                __fastfail(3u);
              *v19 = v29;
              v19[1] = &v29;
              v20[1] = v19;
              v29 = v19;
              v21 = v30;
              if ( (_QWORD **)v19[1] != &v29 || *v30 != &v29 )
                __fastfail(3u);
              *v30 = v19;
              v19[1] = v21;
              if ( (*(_DWORD *)(v31 + 4) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFFFFDFFF);
              ExReleaseResourceLite(&Resource);
            }
          }
          if ( !v27 )
            _InterlockedDecrement((volatile signed __int32 *)(v31 + 280));
        }
        else if ( (v9 & 0x40000000) == 0 )
        {
          _InterlockedOr(v4, 0x40000000u);
        }
      }
    }
  }
  if ( v32 )
  {
    v23 = v31;
    if ( (*(_DWORD *)(v31 + 4) & 0x800) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v31 + 280), 1u);
      v24 = v31;
      ExReleaseResourceLite((PERESOURCE)(v31 + 2160));
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v25 = (_QWORD *)(v24 + 8);
      if ( (_QWORD *)*v25 == v25 )
      {
        v26 = (_QWORD *)qword_1C008EEE0;
        if ( *(__int64 **)qword_1C008EEE0 != &qword_1C008EED8 )
          __fastfail(3u);
        *v25 = &qword_1C008EED8;
        v25[1] = v26;
        *v26 = v25;
        qword_1C008EEE0 = (__int64)v25;
      }
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 280));
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v31 + 2160));
    }
  }
  return v27;
}
