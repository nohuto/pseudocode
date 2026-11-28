/*
 * XREFs of WfpAlePreClassify @ 0x1C0045B58
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0044CF0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AD78 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC (WfpAlepAuthorizeAcceptOld.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     AleSetFlowPreclassified @ 0x1C0130D84 (AleSetFlowPreclassified.c)
 */

__int64 __fastcall WfpAlePreClassify(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        _DWORD *a3,
        __int16 *a4,
        _DWORD *a5,
        __int16 *a6)
{
  int v8; // esi
  unsigned int v9; // ebx
  _DWORD *v10; // r13
  __int64 v11; // rdi
  int v12; // r12d
  __int16 *v14; // rax
  __int16 v15; // ax
  __int64 v16; // rcx
  int v17; // eax
  __int128 v18; // xmm0
  int v19; // eax
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // edx
  KSPIN_LOCK v23; // [rsp+20h] [rbp-40h] BYREF
  __int128 v24; // [rsp+28h] [rbp-38h] BYREF
  __int128 v25; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  int v27; // [rsp+A8h] [rbp+48h] BYREF
  _DWORD *v28; // [rsp+B0h] [rbp+50h]
  __int16 *v29; // [rsp+B8h] [rbp+58h]

  v29 = a4;
  v28 = a3;
  if ( a2 == 2 )
  {
    v8 = 85;
    v9 = 82;
  }
  else
  {
    v8 = 89;
    v9 = 86;
  }
  v10 = a5;
  while ( 1 )
  {
    v27 = 0;
    v23 = 0LL;
    v11 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = 0;
    v25 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v9) )
      break;
    LOWORD(v25) = v9;
    v24 = 0LL;
    DWORD1(v25) = word_1C01CB7B0[2 * v9 - 164];
    *((_QWORD *)&v25 + 1) = &v24;
    switch ( v9 )
    {
      case 'R':
        goto LABEL_26;
      case 'S':
LABEL_21:
        if ( !v10 )
          goto LABEL_5;
        v17 = 3;
        if ( a2 != 2 )
          v17 = 11;
        if ( *v10 != v17 )
          goto LABEL_5;
        v18 = *(_OWORD *)v10;
LABEL_31:
        *(&v24 + word_1C01CB7B0[2 * v9 - 163]) = v18;
        goto LABEL_32;
      case 'T':
        goto LABEL_18;
      case 'U':
        goto LABEL_17;
      case 'V':
LABEL_26:
        if ( !v28 )
          goto LABEL_5;
        v19 = 3;
        if ( a2 != 2 )
          v19 = 11;
        if ( *v28 != v19 )
          goto LABEL_5;
        v18 = *(_OWORD *)v28;
        goto LABEL_31;
      case 'W':
        goto LABEL_21;
      case 'X':
LABEL_18:
        v14 = v29;
        break;
      default:
LABEL_17:
        v14 = a6;
        break;
    }
    if ( !v14 )
      break;
    v15 = *v14;
    v16 = 2LL * word_1C01CB7B0[2 * v9 - 163];
    *((_DWORD *)&v24 + 2 * v16) = 2;
    *((_WORD *)&v24 + 4 * v16 + 4) = __ROR2__(v15, 8);
LABEL_32:
    v20 = KfdPreClassify((unsigned __int16)v9, &v25, &v23);
    if ( v20 )
      v11 = WfpReportSysErrorAsNtStatus(v21, "KfdPreClassify", v20);
    else
      v12 = 1;
    if ( v11 )
    {
      WfpReportError(v11, "WfpAlePreClassifyForLayer");
      break;
    }
LABEL_6:
    if ( v12 )
    {
      AleSetFlowPreclassified(SpinLock, v9);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v9, &v27);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v22 = (int)(v9 - 82) % 4;
      SpinLock[v22 + 56] = v23;
      *((_DWORD *)SpinLock + v22 + 96) = v27;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( (int)++v9 > v8 )
      return v11;
  }
LABEL_5:
  if ( !v11 )
    goto LABEL_6;
  WfpReportError(v11, "WfpAlePreClassify");
  return v11;
}
