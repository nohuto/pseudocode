/*
 * XREFs of TxfHandleRecoveryError @ 0x1C0059400
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01AAA18 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01AB98C (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0264564 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0279174 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     TxfRmInForcedRecovery @ 0x1C0056508 (TxfRmInForcedRecovery.c)
 *     NtfsLogEvent @ 0x1C005E168 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfHandleRecoveryError(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned int v8; // esi
  int v9; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  int v16; // r15d
  unsigned int *v17; // r12
  char v18; // al
  unsigned int v19; // ecx
  unsigned int v20; // edi
  __int128 v21; // xmm0
  __int64 v22; // r8
  __int128 v23; // xmm0
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // ecx
  __int128 v27; // xmm0
  __int128 v28; // xmm0
  __int64 v29; // [rsp+20h] [rbp-61h]
  __int64 v30; // [rsp+28h] [rbp-59h]
  unsigned int v31; // [rsp+30h] [rbp-51h]
  unsigned int v32; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v33; // [rsp+38h] [rbp-49h]
  _BYTE v34[24]; // [rsp+40h] [rbp-41h] BYREF
  _OWORD v35[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v36; // [rsp+78h] [rbp-9h]

  v33 = a1;
  memset(v35, 0, sizeof(v35));
  v8 = 0;
  v36 = 0LL;
  memset(v34, 0, sizeof(v34));
  if ( !TxfRmInForcedRecovery(a2) )
    return a4;
  if ( a4 == -1072037845
    || a4 == -1073741202
    || a4 == -1073741435
    || a4 == -1073741496
    || (v11 = (unsigned int)(v9 + 1073741667), (unsigned int)v11 <= 0x23)
    && (v12 = 0x800000041LL, _bittest64(&v12, v11))
    || (unsigned int)(v9 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v9 + 1073741811))
    || a4 == -2147483626
    || a4 == -1072037841 )
  {
    if ( NtfsStatusDebugFlags
      && a4 != 294
      && a4
      && (unsigned int)(v9 - 298) > 1
      && a4 < 0xFFFFFFED
      && a4 != -1073741608
      && a4 != -1073741802
      && (unsigned int)(v9 + 2147483643) > 1
      && a4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, a4, 3604593LL);
    }
    v8 = a4;
  }
  v14 = 0x1448000001LL;
  v15 = 2098243;
  do
  {
    v32 = a3;
    v16 = -2147221370;
    v31 = 4;
    v17 = &v32;
    if ( (a3 & 0x80000003) != 0 )
    {
      a3 &= 0x7FFFFFFCu;
      v16 = -2147221368;
      if ( a4 == -1072037841
        || a4 == -1072037845
        || a4 == -1073741202
        || a4 == -1073741435
        || a4 == -1073741496
        || a4 == -1073741632
        || a4 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(a4 + 1073741697))
        || a4 + 1073741811 <= 0x15 && _bittest(&v15, a4 + 1073741811)
        || a4 == -2147483626 )
      {
        v16 = -2147221370;
        if ( NtfsStatusDebugFlags
          && a4 != 294
          && a4
          && a4 - 298 > 1
          && a4 < 0xFFFFFFED
          && a4 != -1073741608
          && a4 != -1073741802
          && a4 + 2147483643 > 1
          && a4 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, a4, 3604643LL);
        }
        v8 = a4;
        goto LABEL_116;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967265LL, 3604648LL);
        v8 = -31;
LABEL_116:
        v22 = v31;
        goto LABEL_117;
      }
    }
    v18 = a3;
    v19 = a3;
    v20 = a3 & 0xFFFFFFFB;
    if ( (v18 & 4) == 0 )
      v20 = v19;
    if ( (v20 & 8) != 0 )
    {
      if ( a5 )
      {
        v21 = *(_OWORD *)(a5 + 256);
        v17 = (unsigned int *)v34;
        *(_DWORD *)v34 = *(_DWORD *)(a5 + 16);
        v22 = 24LL;
        *(_OWORD *)&v34[4] = v21;
      }
      else
      {
        v22 = 4LL;
      }
      a3 = v20 & 0xFFFFFFF7;
    }
    else
    {
      if ( (v20 & 0x18010) == 0 )
      {
        v24 = v20 & 0xFFFFFFBF;
        if ( (v20 & 0x40) == 0 )
          v24 = v20;
        v25 = v24 & 0xFFFFFFDF;
        if ( (v24 & 0x20) == 0 )
          v25 = v24;
        v26 = v25 & 0xFFFFFBFF;
        if ( (v25 & 0x400) == 0 )
          v26 = v25;
        a3 = v26 & 0xFFFFF7FF;
        if ( (v26 & 0x800) == 0 )
          a3 = v26;
        if ( (a3 & 0x7180) != 0 )
        {
          if ( a5 )
          {
            v17 = (unsigned int *)v35;
            v28 = *(_OWORD *)(a5 + 32);
            LOWORD(v36) = *(_WORD *)(a5 + 74);
            DWORD1(v36) = *(_DWORD *)(a5 + 4);
            WORD4(v36) = *(_WORD *)a5;
            *((_QWORD *)&v35[1] + 1) = *(_QWORD *)(a5 + 8);
            LODWORD(v35[0]) = a3;
            *(_OWORD *)((char *)v35 + 4) = v28;
            v31 = 48;
          }
          if ( a4 == -1072103376 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3604789LL);
            v8 = -1072103376;
          }
          a3 &= 0xFFFF8E7F;
        }
        else if ( (a3 & 0x200) != 0 )
        {
          if ( a5 )
          {
            v27 = *(_OWORD *)(a5 + 256);
            v17 = (unsigned int *)v34;
            *(_DWORD *)v34 = *(_DWORD *)(a5 + 16);
            *(_OWORD *)&v34[4] = v27;
            v31 = 24;
          }
          if ( a4 == -1072103376 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
            {
              v16 = -2147221368;
              _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
            }
            else
            {
              v16 = -1073479543;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3604850LL);
            v8 = -1072103376;
          }
          else if ( a4 == -1072037841
                 || a4 == -1072037845
                 || a4 == -1073741202
                 || a4 == -1073741435
                 || a4 == -1073741496
                 || a4 == -1073741632
                 || a4 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(a4 + 1073741697))
                 || a4 + 1073741811 <= 0x15 && _bittest(&v15, a4 + 1073741811)
                 || a4 == -2147483626 )
          {
            v16 = -1073479543;
            if ( NtfsStatusDebugFlags
              && a4 != 294
              && a4
              && a4 - 298 > 1
              && a4 < 0xFFFFFFED
              && a4 != -1073741608
              && a4 != -1073741802
              && a4 + 2147483643 > 1
              && a4 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, a4, 3604861LL);
            }
            v8 = a4;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3604865LL);
            v8 = -1073741807;
          }
          a3 &= ~0x200u;
        }
        goto LABEL_116;
      }
      if ( a5 )
      {
        v23 = *(_OWORD *)(a5 + 256);
        v17 = (unsigned int *)v34;
        *(_DWORD *)v34 = *(_DWORD *)(a5 + 16);
        v22 = 24LL;
        *(_OWORD *)&v34[4] = v23;
      }
      else
      {
        v22 = 4LL;
      }
      a3 = v20 & 0xFFFE7FEF;
    }
LABEL_117:
    LODWORD(v30) = a4;
    LODWORD(v29) = v16;
    NtfsLogEvent(v33, v17, v22, 0LL, v29, v30);
    v15 = 2098243;
    v14 = 0x1448000001LL;
  }
  while ( a3 );
  return v8;
}
