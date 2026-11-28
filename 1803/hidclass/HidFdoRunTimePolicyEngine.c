/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0015054
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0015420 (HidFdoStartRunTimePolicyEngine.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001546C (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C0015560 (HidpFdoNotifyInputSuppression.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C00155D8 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C0015654 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C00156D0 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001574C (HidpFdoNotifyPdoIdleTimeout.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0015D00 (HidpFdoUpdateOpenHandleCount.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0015DCC (HidpFdoUpdatePdosInStableState.c)
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     HidpWppDumpFdoPowerData @ 0x1C000D55C (HidpWppDumpFdoPowerData.c)
 *     WPP_RECORDER_SF_qDlll @ 0x1C000EC70 (WPP_RECORDER_SF_qDlll.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0015904 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     WPP_RECORDER_SF_qLDDLLDD @ 0x1C0016130 (WPP_RECORDER_SF_qLDDLLDD.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  __int64 result; // rax
  unsigned int v5; // edi
  int v6; // eax
  KSPIN_LOCK *v7; // rcx
  __int128 v8; // xmm0
  int v9; // esi
  __int128 v10; // xmm1
  KIRQL v11; // dl
  __int64 v12; // rbx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // r14d
  int v17; // r14d
  unsigned int v18; // esi
  int v19; // eax
  int v20; // r12d
  KIRQL v21; // al
  int v22; // [rsp+20h] [rbp-79h]
  unsigned int v23; // [rsp+70h] [rbp-29h]
  __int64 v24; // [rsp+70h] [rbp-29h]
  unsigned int v25; // [rsp+80h] [rbp-19h]
  KIRQL *v26; // [rsp+88h] [rbp-11h]
  __int128 v27; // [rsp+90h] [rbp-9h] BYREF
  __int128 v28; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *(_DWORD *)(a1 + 1704);
  v26 = a2;
  if ( (v2 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 1704) = v2 | 2;
    LOBYTE(a2) = 4;
    return WPP_RECORDER_SF_q(
             *(_QWORD *)(a1 + 600),
             (_DWORD)a2,
             9,
             50,
             (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
             *(_QWORD *)a1);
  }
  v5 = v23;
  v6 = v2 | 1;
  *(_DWORD *)(a1 + 1704) = v6;
  v7 = (KSPIN_LOCK *)(a1 + 1696);
  do
  {
    v8 = *(_OWORD *)(a1 + 1656);
    v9 = *(_DWORD *)(a1 + 176);
    v10 = *(_OWORD *)(a1 + 1672);
    *(_DWORD *)(a1 + 1704) = v6 & 0xFFFFFFFD;
    v11 = *a2;
    v27 = v8;
    v28 = v10;
    KeReleaseSpinLock(v7, v11);
    v12 = *(_QWORD *)(a1 + 1688);
    HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 600), &v27);
    v16 = DWORD2(v28);
    if ( (WORD4(v28) & 0x200) == 0 )
    {
      v17 = 1;
LABEL_38:
      HIDWORD(v24) = HIDWORD(v12);
      v5 = v5 & 0xFFFFFFFC | 1;
      v18 = HIDWORD(v12);
      goto LABEL_39;
    }
    if ( v9 == 1 && (BYTE8(v28) & 0x30) == 0x10 && (BYTE8(v28) & 2) == 0 )
    {
      v18 = HIDWORD(v27);
      if ( ((DWORD2(v28) >> 11) & 1) != 0 )
        v18 = DWORD2(v27);
      v5 &= 0xFFFFFFFC;
      HIDWORD(v24) = v18;
      v17 = ((WORD4(v28) & 0x800) == 0) + 2;
    }
    else
    {
      v13 = 0;
      if ( (WORD4(v28) & 0x1000) != 0 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)&v28 + 3, 0, 0) == 1 )
        {
          v18 = DWORD1(v27);
          v17 = 12;
          HIDWORD(v24) = DWORD1(v27);
          v5 &= 0xFFFFFFFC;
          goto LABEL_39;
        }
        v16 = DWORD2(v28);
      }
      if ( (v16 & 0x100) != 0 )
      {
        v19 = (v16 >> 4) & 3;
        if ( v19 == 1 || *(_BYTE *)(a1 + 1848) && v19 )
        {
          v18 = DWORD1(v27);
          v5 = v5 & 0xFFFFFFFC | 2;
          HIDWORD(v24) = DWORD1(v27);
          v17 = 4;
          goto LABEL_39;
        }
      }
      if ( (v16 & 1) != 0 )
      {
        if ( (v16 & 0x400) != 0 )
        {
          v18 = v28;
          v5 = v5 & 0xFFFFFFFC | 2;
          HIDWORD(v24) = v28;
          v17 = 5;
          goto LABEL_39;
        }
        v17 = 6;
        goto LABEL_38;
      }
      if ( (v16 & 0x40) != 0 )
      {
        if ( (v16 & 0x80u) != 0 )
        {
          HIDWORD(v24) = 0;
          v5 = v5 & 0xFFFFFFFC | 2;
          v18 = 0;
          v17 = 7;
          goto LABEL_39;
        }
        v17 = 8;
        goto LABEL_38;
      }
      if ( (v16 & 4) == 0 || (v16 & 8) == 0 || *(int *)(a1 + 268) <= 0 || *(int *)(a1 + 272) <= 0 )
      {
        v17 = 11;
        goto LABEL_38;
      }
      v18 = DWORD1(v28);
      if ( DWORD1(v28) )
      {
        v17 = 9;
      }
      else
      {
        v18 = v27;
        v17 = 10;
      }
      HIDWORD(v24) = v18;
      v5 = v5 & 0xFFFFFFFC | 2;
    }
LABEL_39:
    LODWORD(v24) = v5;
    WPP_RECORDER_SF_qDlll(*(_QWORD *)(a1 + 600), v13, v14, v15);
    v25 = ((unsigned int)v12 >> 1) & 1;
    v20 = v5 & 1;
    LODWORD(v12) = v12 & 1;
    WPP_RECORDER_SF_qLDDLLDD(
      *(_QWORD *)(a1 + 600),
      HIDWORD(v12) / 0x2710,
      (v5 >> 1) & 1,
      v25,
      v22,
      *(_QWORD *)a1,
      v17,
      v12,
      v20,
      HIDWORD(v12) / 0x2710,
      v18 / 0x2710,
      v25,
      (v5 & 2) != 0);
    _InterlockedExchange((volatile __int32 *)(a1 + 1712), v17);
    *(_QWORD *)(a1 + 1688) = v24;
    if ( v20 == (_DWORD)v12 )
    {
      if ( ((v5 >> 1) & 1) == v25 )
        goto LABEL_42;
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, 0);
    }
    else if ( (v5 & 1) != 0 )
    {
      HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2u, 0);
LABEL_42:
      if ( v18 != HIDWORD(v12) )
        HidpFdoPoFxUpdateIdleTimeout(a1, v18);
      goto LABEL_44;
    }
    if ( v18 != HIDWORD(v12) )
      HidpFdoPoFxUpdateIdleTimeout(a1, v18);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2, 0);
LABEL_44:
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
    a2 = v26;
    v7 = (KSPIN_LOCK *)(a1 + 1696);
    *v26 = v21;
    v6 = *(_DWORD *)(a1 + 1704);
  }
  while ( (v6 & 2) != 0 );
  result = v6 & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1704) = result;
  return result;
}
