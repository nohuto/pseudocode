/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x1C002DF08
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     TxfInitializeVolume @ 0x1C0153AC4 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C0160470 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsFsdPnp @ 0x1C016F2D0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01DE4C0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C01EB77C (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsBugcheckExceptionFilter @ 0x1C004A028 (NtfsBugcheckExceptionFilter.c)
 *     NtfsInitializeVcbPlaceholder @ 0x1C012F544 (NtfsInitializeVcbPlaceholder.c)
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(__int64 a1, __int64 a2)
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
  int v16; // ebx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  _QWORD **v19; // rcx
  _QWORD **v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rbx
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  char v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-50h] BYREF
  _QWORD **v30; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+98h] [rbp+10h] BYREF
  char v32; // [rsp+A0h] [rbp+18h]
  KIRQL Irql; // [rsp+A8h] [rbp+20h] BYREF

  v31 = a2;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 1;
  v27 = 0;
  v4 = (volatile signed __int32 *)(a2 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x800) != 0 && !*(_DWORD *)(a2 + 252) )
  {
    v6 = (volatile signed __int32 *)(a2 + 272);
    if ( !*(_DWORD *)(a2 + 272) )
    {
      if ( (v5 & 0x400) != 0 && *(_QWORD *)(a2 + 240) )
      {
        IoAcquireVpbSpinLock(&Irql);
        v7 = *(_DWORD *)(*(_QWORD *)(a2 + 240) + 28LL);
        IoReleaseVpbSpinLock(Irql);
      }
      else
      {
        v7 = 0;
      }
      v8 = 0;
      if ( *(_QWORD *)(v31 + 208) )
        v8 = (*(_BYTE *)(v31 + 556) & 8) == 0;
      if ( v8 == v7 && (*v4 & 0x2000) == 0 )
      {
        v9 = *v4;
        if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
        {
          if ( (v9 & 0x2000) == 0 )
            _InterlockedOr(v4, 0x2000u);
          _InterlockedAdd(v6, 1u);
          v10 = v31;
          v11 = (struct _ERESOURCE *)(v31 + 2152);
          ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
          v32 = 0;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v12 = (_QWORD *)(v10 + 8);
          if ( (_QWORD *)*v12 == v12 )
          {
            v13 = (_QWORD *)qword_1C008FFE0;
            if ( *(__int64 **)qword_1C008FFE0 != &qword_1C008FFD8 )
              goto LABEL_48;
            *v12 = &qword_1C008FFD8;
            v12[1] = v13;
            *v13 = v12;
            qword_1C008FFE0 = (__int64)v12;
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
            if ( (_QWORD *)*v14 != v12
              || (v29 = v12,
                  v30 = (_QWORD **)v14,
                  *v14 = &v29,
                  v12[1] = &v29,
                  v15 = (_QWORD *)*v12,
                  *(_QWORD **)(*v12 + 8LL) != v12)
              || v29 != v12 )
            {
LABEL_48:
              __fastfail(3u);
            }
            v29 = (_QWORD *)*v12;
            v15[1] = &v29;
            ExReleaseResourceLite(&Resource);
            if ( (unsigned __int8)NtfsDeleteVcb(a1, &v31) )
            {
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              v20 = v30;
              v21 = v29;
              if ( (_QWORD **)v29[1] != &v29 || *v30 != &v29 )
                __fastfail(3u);
              *v30 = v29;
              v21[1] = v20;
              ExReleaseResourceLite(&Resource);
              v27 = 1;
            }
            else
            {
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              if ( (dword_1C0090350 & 0x1000) != 0 )
              {
                v16 = v31;
                if ( (*(_DWORD *)(v31 + 4) & 0x20) == 0 )
                {
                  ExReleaseResourceLite(&Resource);
                  NtfsShutdownVolume(a1, v16);
                  ExAcquireResourceExclusiveLite(&Resource, 1u);
                }
              }
              v17 = (_QWORD *)(v31 + 8);
              v18 = v29;
              if ( (_QWORD **)v29[1] != &v29 )
                __fastfail(3u);
              *v17 = v29;
              v17[1] = &v29;
              v18[1] = v17;
              v29 = v17;
              v19 = v30;
              if ( (_QWORD **)v17[1] != &v29 || *v30 != &v29 )
                __fastfail(3u);
              *v30 = v17;
              v17[1] = v19;
              if ( (*(_DWORD *)(v31 + 4) & 0x2000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFFFFDFFF);
              ExReleaseResourceLite(&Resource);
            }
          }
          if ( !v27 )
            _InterlockedDecrement((volatile signed __int32 *)(v31 + 272));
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
    v22 = v31;
    if ( (*(_DWORD *)(v31 + 4) & 0x800) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v31 + 272), 1u);
      v23 = v31;
      ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v24 = (_QWORD *)(v23 + 8);
      if ( (_QWORD *)*v24 == v24 )
      {
        v25 = (_QWORD *)qword_1C008FFE0;
        if ( *(__int64 **)qword_1C008FFE0 != &qword_1C008FFD8 )
          goto LABEL_48;
        *v24 = &qword_1C008FFD8;
        v24[1] = v25;
        *v25 = v24;
        qword_1C008FFE0 = (__int64)v24;
      }
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 272));
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v31 + 2152));
    }
  }
  return v27;
}
