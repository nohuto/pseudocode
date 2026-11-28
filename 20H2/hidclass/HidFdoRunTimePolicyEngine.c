/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0008780
 * Callers:
 *     HidFdoStartRunTimePolicyEngine @ 0x1C000D634 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EF40 (HidpFdoUpdatePdosInStableState.c)
 *     HidpConnectedStandbyCallback @ 0x1C000F300 (HidpConnectedStandbyCallback.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0012794 (HidpFdoNotifyPdoClientInputSuppression.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C00128D8 (HidpFdoNotifySystemInputSuppression.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C0012A5C (HidpFdoUpdateOpenCounts.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001FD84 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C001FE44 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C001FECC (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C001FF54 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001FFDC (HidpFdoNotifyPdoIdleTimeout.c)
 * Callees:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003B4C (HidpWppDumpFdoPowerTracker.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C0003BA4 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0008090 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008E50 (WPP_RECORDER_SF_qLDDLLDD.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDDLLDLLLLLLLLDD @ 0x1C00118B4 (WPP_RECORDER_SF_qDDDDDDDDDDDDDLLDLLLLLLLLDD.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  __int64 v3; // r15
  __int64 result; // rax
  int v5; // eax
  KSPIN_LOCK *v6; // rcx
  unsigned int v7; // esi
  int v8; // r12d
  __int128 v9; // xmm1
  KIRQL v10; // dl
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned int v13; // edx
  unsigned int v14; // r10d
  int v15; // r9d
  int v16; // r8d
  unsigned int v17; // r11d
  int v18; // edi
  int v19; // edi
  int v20; // eax
  KIRQL v21; // al
  unsigned int v22; // edx
  int v23; // [rsp+20h] [rbp-160h]
  char v24; // [rsp+A8h] [rbp-D8h]
  __int64 v25; // [rsp+100h] [rbp-80h]
  __int128 v26; // [rsp+110h] [rbp-70h]
  __int64 v27; // [rsp+130h] [rbp-50h]
  KIRQL *v29; // [rsp+1C8h] [rbp+48h]
  unsigned int v30; // [rsp+1D0h] [rbp+50h]

  v29 = a2;
  v2 = *(_DWORD *)(a1 + 1784);
  v3 = a1;
  if ( (v2 & 1) == 0 )
  {
    v5 = v2 | 1;
    v6 = (KSPIN_LOCK *)(a1 + 1776);
    v7 = 0;
    v30 = 0;
    while ( 1 )
    {
      v8 = *(_DWORD *)(v3 + 248);
      v9 = *(_OWORD *)(v3 + 1744);
      v10 = *a2;
      v26 = *(_OWORD *)(v3 + 1728);
      *(_DWORD *)(v3 + 1784) = v5 & 0xFFFFFFFD;
      v27 = *(_QWORD *)(v3 + 1760);
      KeReleaseSpinLock(v6, v10);
      v11 = *(_QWORD *)(v3 + 1768);
      v12 = HIDWORD(v26);
      v13 = DWORD1(v9);
      v14 = v9;
      v15 = DWORD2(v26);
      v16 = DWORD1(v26);
      v17 = v26;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = *(_BYTE *)(v3 + 1968);
        v3 = a1;
        WPP_RECORDER_SF_qDDDDDDDDDDDDDLLDLLLLLLLLDD(
          *(_QWORD *)(a1 + 672),
          (DWORD2(v9) >> 1) & 1,
          (DWORD2(v9) >> 2) & 1,
          (DWORD2(v9) >> 3) & 1,
          v23,
          *(_QWORD *)a1,
          BYTE8(v9) & 1,
          (BYTE8(v9) & 2) != 0,
          (BYTE8(v9) & 4) != 0,
          (BYTE8(v9) & 8) != 0,
          (DWORD2(v9) >> 4) & 3,
          (BYTE8(v9) & 0x40) != 0,
          (BYTE8(v9) & 0x80) != 0,
          BYTE9(v9) & 1,
          (WORD4(v9) & 0x200) != 0,
          (WORD4(v9) & 0x400) != 0,
          (WORD4(v9) & 0x800) != 0,
          (WORD4(v9) & 0x1000) != 0,
          (WORD4(v9) & 0x2000) != 0,
          SBYTE12(v9),
          *(_DWORD *)(a1 + 248),
          v24,
          *(_DWORD *)(a1 + 340),
          *(_DWORD *)(a1 + 344),
          (unsigned int)v26 / 0x2710,
          DWORD1(v26) / 0x2710,
          DWORD2(v26) / 0x2710,
          HIDWORD(v26) / 0x2710,
          (unsigned int)v9 / 0x2710,
          DWORD1(v9) / 0x2710,
          SBYTE4(v27),
          v27);
        v16 = DWORD1(v26);
        v15 = DWORD2(v26);
        v13 = DWORD1(v9);
        v14 = v9;
        v17 = v26;
        v7 = v30;
        v12 = HIDWORD(v26);
      }
      if ( (WORD4(v9) & 0x200) == 0 )
      {
        v18 = 1;
LABEL_42:
        HIDWORD(v25) = HIDWORD(v11);
        v7 = v7 & 0xFFFFFFFC | 1;
        v12 = HIDWORD(v11);
        goto LABEL_43;
      }
      if ( v8 == 1 )
      {
        if ( (BYTE8(v9) & 0x30) == 0x10 && (BYTE8(v9) & 2) == 0 )
        {
          v19 = v8 & (DWORD2(v9) >> 11);
          if ( v19 )
            v12 = v15;
          v7 &= 0xFFFFFFFC;
          HIDWORD(v25) = v12;
          v18 = (v19 ^ 1) + 2;
          goto LABEL_43;
        }
      }
      else if ( !HIDWORD(v9) )
      {
        v12 = v16;
        HIDWORD(v25) = v16;
        v7 &= 0xFFFFFFFC;
        v18 = 13;
        goto LABEL_43;
      }
      if ( (WORD4(v9) & 0x1000) != 0 && (WORD4(v9) & 0x100) != 0 || v27 == 0x100000001LL )
      {
        v12 = v16;
        HIDWORD(v25) = v16;
        v7 &= 0xFFFFFFFC;
        v18 = 12;
        goto LABEL_43;
      }
      if ( (WORD4(v9) & 0x100) != 0 )
      {
        v20 = (DWORD2(v9) >> 4) & 3;
        if ( v20 == 1 || *(_BYTE *)(v3 + 1968) && v20 )
        {
          HIDWORD(v25) = v16;
          v7 = v7 & 0xFFFFFFFC | 2;
          v12 = v16;
          v18 = 4;
          goto LABEL_43;
        }
      }
      if ( (BYTE8(v9) & 1) != 0 )
      {
        if ( (WORD4(v9) & 0x400) != 0 )
        {
          HIDWORD(v25) = v14;
          v7 = v7 & 0xFFFFFFFC | 2;
          v12 = v14;
          v18 = 5;
          goto LABEL_43;
        }
        v18 = 6;
        goto LABEL_42;
      }
      if ( (BYTE8(v9) & 0x40) != 0 )
      {
        if ( SBYTE8(v9) < 0 )
        {
          v12 = 0;
          HIDWORD(v25) = 0;
          v7 = v7 & 0xFFFFFFFC | 2;
          v18 = 7;
          goto LABEL_43;
        }
        v18 = 8;
        goto LABEL_42;
      }
      if ( (BYTE8(v9) & 4) == 0 || (BYTE8(v9) & 8) == 0 || *(int *)(v3 + 340) <= 0 || *(int *)(v3 + 344) <= 0 )
      {
        v18 = 11;
        goto LABEL_42;
      }
      if ( v13 )
      {
        HIDWORD(v25) = v13;
        v7 = v7 & 0xFFFFFFFC | 2;
        v12 = v13;
        v18 = 9;
      }
      else
      {
        HIDWORD(v25) = v17;
        v7 = v7 & 0xFFFFFFFC | 2;
        v12 = v17;
        v18 = 10;
      }
LABEL_43:
      v30 = v7;
      LODWORD(v25) = v7;
      HidpWppDumpFdoPowerTracker(v3, *(_QWORD *)(v3 + 672), v16, v15);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLDDLLDD(
          *(_QWORD *)(v3 + 672),
          HIDWORD(v11) / 0x2710,
          ((unsigned int)v11 >> 1) & 1,
          (v7 >> 1) & 1,
          v23,
          *(_QWORD *)v3,
          v18,
          v11 & 1,
          v7 & 1,
          HIDWORD(v11) / 0x2710,
          v12 / 0x2710,
          (v11 & 2) != 0,
          (v7 & 2) != 0);
      _InterlockedExchange((volatile __int32 *)(v3 + 1792), v18);
      *(_QWORD *)(v3 + 1768) = v25;
      if ( (v7 & 1) == (v11 & 1) )
      {
        if ( (((unsigned __int8)v11 ^ (unsigned __int8)v7) & 2) == 0 )
          goto LABEL_48;
        HidpFdoAcquirePoFxPowerReferenceWithTag(v3, 2, 0);
        if ( v12 != HIDWORD(v11) )
          HidpFdoPoFxUpdateIdleTimeout((_QWORD *)v3, v12);
      }
      else
      {
        if ( (v7 & 1) != 0 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(v3, 2, 0);
LABEL_48:
          if ( v12 != HIDWORD(v11) )
            HidpFdoPoFxUpdateIdleTimeout((_QWORD *)v3, v12);
          goto LABEL_50;
        }
        if ( v12 != HIDWORD(v11) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v22 = v12 / 0x2710;
            LOBYTE(v22) = 4;
            WPP_RECORDER_SF_qd(
              *(_QWORD *)(v3 + 672),
              v22,
              9,
              49,
              (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
              *(_QWORD *)v3,
              v12 / 0x2710);
          }
          PoFxSetDeviceIdleTimeout(*(_QWORD *)(v3 + 696), v12);
        }
      }
      HidpFdoReleasePoFxPowerReferenceWithTag(v3, 2, 0);
LABEL_50:
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1776));
      a2 = v29;
      v6 = (KSPIN_LOCK *)(v3 + 1776);
      *v29 = v21;
      v5 = *(_DWORD *)(v3 + 1784);
      if ( (v5 & 2) == 0 )
      {
        result = v5 & 0xFFFFFFFE;
        *(_DWORD *)(v3 + 1784) = result;
        return result;
      }
    }
  }
  *(_DWORD *)(a1 + 1784) = v2 | 2;
  result = (__int64)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    return WPP_RECORDER_SF_q(
             *(_QWORD *)(a1 + 672),
             (_DWORD)a2,
             9,
             56,
             (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
             *(_QWORD *)a1);
  }
  return result;
}
