/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C00281FC
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0042E84 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C0105F00 (NtfsCommonClose.c)
 *     NtfsFsdPnp @ 0x1C01202F0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsSpecialDispatch @ 0x1C013E150 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01CC5E4 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C0045960 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C0119B00 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // r15
  int v5; // eax
  int v6; // ebx
  int v7; // ecx
  __int64 v8; // r13
  struct _ERESOURCE *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  _QWORD **v13; // rax
  _QWORD *v14; // rcx
  int v15; // ebx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD **v18; // rdx
  char v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v22; // [rsp+30h] [rbp-48h] BYREF
  _QWORD **v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+88h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+90h] [rbp+18h] BYREF
  char v26; // [rsp+98h] [rbp+20h]

  v24 = a2;
  v2 = a2;
  v4 = 1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v20 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x800) != 0 && !*(_DWORD *)(a2 + 252) && !*(_DWORD *)(a2 + 272) )
  {
    if ( (v5 & 0x400) != 0 && *(_QWORD *)(a2 + 240) )
    {
      IoAcquireVpbSpinLock(&Irql);
      v6 = *(_DWORD *)(*(_QWORD *)(v2 + 240) + 28LL);
      IoReleaseVpbSpinLock(Irql);
    }
    else
    {
      v6 = 0;
    }
    v7 = 0;
    if ( *(_QWORD *)(v2 + 208) )
      v7 = (*(_BYTE *)(v2 + 556) & 8) == 0;
    if ( v7 == v6 && (*(_DWORD *)(v2 + 4) & 0x2000) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 4) |= 0x40000000u;
        _InterlockedOr((volatile signed __int32 *)(v2 + 4), 0x2000u);
        v8 = v24;
        v9 = (struct _ERESOURCE *)(v24 + 2152);
        ExReleaseResourceLite((PERESOURCE)(v24 + 2152));
        v4 = 0;
        v26 = 0;
        if ( !ExIsResourceAcquiredSharedLite(v9) )
        {
          NtfsInitializeVcbPlaceholder(&v21);
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v10 = (_QWORD *)(v8 + 8);
          v11 = *(_QWORD **)(v8 + 16);
          if ( *v11 != v8 + 8 )
            __fastfail(3u);
          v22 = (_QWORD *)(v8 + 8);
          v23 = (_QWORD **)v11;
          *v11 = &v22;
          *(_QWORD *)(v8 + 16) = &v22;
          v12 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 || v22 != v10 )
            __fastfail(3u);
          v22 = (_QWORD *)*v10;
          *(_QWORD *)(v12 + 8) = &v22;
          ExReleaseResourceLite(&Resource);
          if ( (unsigned __int8)NtfsDeleteVcb(a1, &v24) )
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v13 = v23;
            v14 = v22;
            if ( (_QWORD **)v22[1] != &v22 || *v23 != &v22 )
              __fastfail(3u);
            *v23 = v22;
            v14[1] = v13;
            ExReleaseResourceLite(&Resource);
            v20 = 1;
          }
          else
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            if ( (dword_1C0087210 & 0x1000) != 0 )
            {
              v15 = v24;
              if ( (*(_DWORD *)(v24 + 4) & 0x20) == 0 )
              {
                ExReleaseResourceLite(&Resource);
                NtfsShutdownVolume(a1, v15);
                ExAcquireResourceExclusiveLite(&Resource, 1u);
              }
            }
            v16 = (_QWORD *)(v24 + 8);
            v17 = v22;
            if ( (_QWORD **)v22[1] != &v22 )
              __fastfail(3u);
            *v16 = v22;
            v16[1] = &v22;
            v17[1] = v16;
            v22 = v16;
            v18 = v23;
            if ( (_QWORD **)v16[1] != &v22 || *v23 != &v22 )
              __fastfail(3u);
            *v23 = v16;
            v16[1] = v18;
            _InterlockedAnd((volatile signed __int32 *)(v24 + 4), 0xFFFFDFFF);
            ExReleaseResourceLite(&Resource);
          }
          v2 = v24;
          goto LABEL_30;
        }
        _InterlockedAnd((volatile signed __int32 *)(v2 + 4), 0xFFFFDFFF);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 4), 0x40000000u);
      }
      v2 = v24;
    }
  }
LABEL_30:
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
  return v20;
}
