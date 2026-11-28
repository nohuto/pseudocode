/*
 * XREFs of HidFdoRunTimePolicyEngine @ 0x1C0004560
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0009290 (HidpFdoUpdatePdosInStableState.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C00096D4 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpConnectedStandbyCallback @ 0x1C000A140 (HidpConnectedStandbyCallback.c)
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001AB50 (HidFdoUpdateIdleEnabledInWmi.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C001AC00 (HidpFdoNotifyInputSuppression.c)
 *     HidpFdoNotifyLowPowerEpoch @ 0x1C001AD68 (HidpFdoNotifyLowPowerEpoch.c)
 *     HidpFdoNotifyMonitorDim @ 0x1C001ADF0 (HidpFdoNotifyMonitorDim.c)
 *     HidpFdoNotifyMonitorOff @ 0x1C001AE78 (HidpFdoNotifyMonitorOff.c)
 *     HidpFdoNotifyPdoIdleTimeout @ 0x1C001AF00 (HidpFdoNotifyPdoIdleTimeout.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C001B0BC (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     WPP_RECORDER_SF_qDlll @ 0x1C0004AA0 (WPP_RECORDER_SF_qDlll.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLLDD @ 0x1C0004B80 (WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLLDD.c)
 *     WPP_RECORDER_SF_qLDDLLDD @ 0x1C0004E20 (WPP_RECORDER_SF_qLDDLLDD.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x1C001AFC4 (HidpFdoPoFxUpdateIdleTimeout.c)
 */

__int64 __fastcall HidFdoRunTimePolicyEngine(__int64 a1, KIRQL *a2)
{
  int v2; // eax
  int v4; // eax
  unsigned int v5; // r15d
  KSPIN_LOCK *v6; // rcx
  __m128i v7; // xmm0
  KIRQL v8; // dl
  __m128i v9; // xmm1
  __int64 v10; // rbx
  unsigned int v11; // r12d
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // eax
  int v16; // r13d
  unsigned int v17; // r12d
  int v18; // esi
  int v19; // r8d
  int v20; // r9d
  int v21; // edx
  unsigned int v22; // eax
  KIRQL v23; // al
  __int64 result; // rax
  int v25; // [rsp+28h] [rbp-150h]
  int v26; // [rsp+28h] [rbp-150h]
  int v27; // [rsp+28h] [rbp-150h]
  unsigned int v28; // [rsp+F8h] [rbp-80h]
  __int64 v29; // [rsp+F8h] [rbp-80h]
  unsigned int v30; // [rsp+108h] [rbp-70h]
  int v31; // [rsp+128h] [rbp-50h]
  unsigned int v32; // [rsp+12Ch] [rbp-4Ch]
  unsigned int v33; // [rsp+130h] [rbp-48h]
  int v34; // [rsp+134h] [rbp-44h]
  unsigned int v35; // [rsp+138h] [rbp-40h]
  unsigned int v36; // [rsp+13Ch] [rbp-3Ch]
  unsigned int v37; // [rsp+140h] [rbp-38h]
  int v38; // [rsp+1B8h] [rbp+40h]
  unsigned int v39; // [rsp+1B8h] [rbp+40h]
  KIRQL *v40; // [rsp+1C0h] [rbp+48h]
  int v41; // [rsp+1C8h] [rbp+50h]
  int v42; // [rsp+1D0h] [rbp+58h]

  v40 = a2;
  v2 = *(_DWORD *)(a1 + 1712);
  if ( (v2 & 1) == 0 )
  {
    v4 = v2 | 1;
    v5 = v28;
    *(_DWORD *)(a1 + 1712) = v4;
    v6 = (KSPIN_LOCK *)(a1 + 1704);
    while ( 1 )
    {
      v7 = *(__m128i *)(a1 + 1656);
      v8 = *a2;
      v9 = *(__m128i *)(a1 + 1672);
      *(_DWORD *)(a1 + 1712) = v4 & 0xFFFFFFFD;
      v42 = *(_DWORD *)(a1 + 1688);
      v31 = *(_DWORD *)(a1 + 176);
      KeReleaseSpinLock(v6, v8);
      v10 = *(_QWORD *)(a1 + 1692);
      v33 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 8));
      v41 = (v33 >> 8) & 1;
      v38 = (v33 >> 4) & 3;
      v11 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
      v36 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
      v35 = _mm_cvtsi128_si32(v9);
      v32 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 8));
      v30 = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
      v34 = _mm_cvtsi128_si32(_mm_srli_si128(v9, 12));
      v37 = _mm_cvtsi128_si32(v7);
      WPP_RECORDER_SF_qDDDDDDDDDDDLDLLLLLLLLDD(
        *(_QWORD *)(a1 + 600),
        v37 / 0x2710,
        v30 / 0x2710,
        v32 / 0x2710,
        v25,
        *(_QWORD *)a1,
        v33 & 1,
        (v33 & 2) != 0,
        (v33 & 4) != 0,
        (v33 & 8) != 0,
        (v33 >> 4) & 3,
        (v33 & 0x40) != 0,
        (v33 & 0x80) != 0,
        BYTE1(v33) & 1,
        (v33 & 0x200) != 0,
        (v33 & 0x400) != 0,
        (v33 & 0x800) != 0,
        *(_DWORD *)(a1 + 176),
        *(_BYTE *)(a1 + 1896),
        *(_DWORD *)(a1 + 268),
        *(_DWORD *)(a1 + 272),
        v37 / 0x2710,
        v30 / 0x2710,
        v32 / 0x2710,
        v11 / 0x2710,
        v35 / 0x2710,
        v36 / 0x2710,
        v42,
        v34);
      v15 = HIDWORD(v10);
      if ( ((v33 >> 9) & 1) == 0 )
        break;
      v12 = (v33 >> 4) & 3;
      if ( v31 != 1 || v38 != 1 || ((v33 >> 1) & 1) != 0 )
      {
        if ( (v33 & 0x1000) != 0 && v41 || v42 == 1 && v34 == 1 )
        {
          v15 = v30;
          v5 &= 0xFFFFFFFC;
          v16 = 12;
          goto LABEL_13;
        }
        if ( v41 && (v38 == 1 || *(_BYTE *)(a1 + 1896) && v38) )
        {
          v15 = v30;
          v5 = v5 & 0xFFFFFFFC | 2;
          v16 = 4;
          goto LABEL_13;
        }
        if ( (v33 & 1) != 0 )
        {
          if ( ((v33 >> 10) & 1) != 0 )
          {
            v15 = v35;
            v5 = v5 & 0xFFFFFFFC | 2;
            v16 = 5;
            goto LABEL_13;
          }
          v16 = 6;
        }
        else if ( ((v33 >> 6) & 1) != 0 )
        {
          if ( ((v33 >> 7) & 1) != 0 )
          {
            v15 = 0;
            v5 = v5 & 0xFFFFFFFC | 2;
            v16 = 7;
            goto LABEL_13;
          }
          v16 = 8;
        }
        else
        {
          if ( ((v33 >> 2) & 1) != 0 && ((v33 >> 3) & 1) != 0 && *(int *)(a1 + 268) > 0 && *(int *)(a1 + 272) > 0 )
          {
            v15 = v36;
            if ( v36 )
            {
              v16 = 9;
            }
            else
            {
              v15 = v37;
              v16 = 10;
            }
            v5 = v5 & 0xFFFFFFFC | 2;
            goto LABEL_13;
          }
          v16 = 11;
        }
LABEL_12:
        v5 = v5 & 0xFFFFFFFC | 1;
LABEL_13:
        v39 = v15;
        HIDWORD(v29) = v15;
        goto LABEL_14;
      }
      if ( ((v33 >> 11) & 1) != 0 )
        v11 = v32;
      v5 &= 0xFFFFFFFC;
      v39 = v11;
      v16 = ((v33 & 0x800) == 0) + 2;
      HIDWORD(v29) = v11;
LABEL_14:
      LODWORD(v29) = v5;
      WPP_RECORDER_SF_qDlll(
        *(_QWORD *)(a1 + 600),
        v12,
        v13,
        v14,
        v26,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 1780),
        *(_DWORD *)(a1 + 1784),
        *(_DWORD *)(a1 + 1788),
        *(_DWORD *)(a1 + 1792));
      v17 = ((unsigned int)v10 >> 1) & 1;
      v18 = v5 & 1;
      LODWORD(v10) = v10 & 1;
      WPP_RECORDER_SF_qLDDLLDD(
        *(_QWORD *)(a1 + 600),
        HIDWORD(v10) / 0x2710,
        v19,
        v20,
        v27,
        *(_QWORD *)a1,
        v16,
        v10,
        v18,
        HIDWORD(v10) / 0x2710,
        v39 / 0x2710,
        v17,
        (v5 & 2) != 0);
      _InterlockedExchange((volatile __int32 *)(a1 + 1720), v16);
      *(_QWORD *)(a1 + 1692) = v29;
      if ( v18 != (_DWORD)v10 )
      {
        if ( (v5 & 1) != 0 )
        {
          HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2LL);
          v22 = v39;
          if ( v39 == HIDWORD(v10) )
            goto LABEL_19;
LABEL_56:
          HidpFdoPoFxUpdateIdleTimeout(a1, v22);
          goto LABEL_19;
        }
        if ( v39 != HIDWORD(v10) )
        {
          LOBYTE(v21) = 4;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(a1 + 600),
            v21,
            9,
            48,
            (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
            *(_QWORD *)a1,
            v39 / 0x2710);
          PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 624), v39);
        }
        goto LABEL_18;
      }
      if ( ((v5 >> 1) & 1) != v17 )
      {
        HidpFdoAcquirePoFxPowerReferenceWithTag(a1, 2LL);
        if ( v39 != HIDWORD(v10) )
          HidpFdoPoFxUpdateIdleTimeout(a1, v39);
LABEL_18:
        HidpFdoReleasePoFxPowerReferenceWithTag(a1, 2LL);
        goto LABEL_19;
      }
      v22 = v39;
      if ( v39 != HIDWORD(v10) )
        goto LABEL_56;
LABEL_19:
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
      a2 = v40;
      v6 = (KSPIN_LOCK *)(a1 + 1704);
      *v40 = v23;
      v4 = *(_DWORD *)(a1 + 1712);
      if ( (v4 & 2) == 0 )
      {
        result = v4 & 0xFFFFFFFE;
        *(_DWORD *)(a1 + 1712) = result;
        return result;
      }
    }
    v16 = 1;
    goto LABEL_12;
  }
  *(_DWORD *)(a1 + 1712) = v2 | 2;
  LOBYTE(a2) = 4;
  return WPP_RECORDER_SF_q(
           *(_QWORD *)(a1 + 600),
           (_DWORD)a2,
           9,
           53,
           (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
           *(_QWORD *)a1);
}
