/*
 * XREFs of TxfHandleRecoveryError @ 0x1C0054B10
 * Callers:
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0239358 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfRmInForcedRecovery @ 0x1C0051D50 (TxfRmInForcedRecovery.c)
 *     NtfsLogEvent @ 0x1C0059790 (NtfsLogEvent.c)
 */

__int64 __fastcall TxfHandleRecoveryError(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned int v7; // esi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // r9
  int v14; // r8d
  int v15; // r15d
  unsigned int *v16; // r12
  char v17; // al
  unsigned int v18; // ecx
  unsigned int v19; // edi
  __int128 v20; // xmm0
  __int64 v21; // r8
  __int128 v22; // xmm0
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int64 v28; // [rsp+28h] [rbp-59h]
  unsigned int v29; // [rsp+30h] [rbp-51h]
  unsigned int v30; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v31; // [rsp+38h] [rbp-49h]
  _BYTE v32[24]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v33[6]; // [rsp+58h] [rbp-29h] BYREF

  v31 = a1;
  v7 = 0;
  memset(v33, 0, sizeof(v33));
  memset(v32, 0, sizeof(v32));
  if ( !TxfRmInForcedRecovery(a2) )
    return a4;
  if ( a4 == -1072037845
    || a4 == -1073741202
    || a4 == -1073741435
    || a4 == -1073741496
    || (v10 = a4 + 1073741667, (unsigned int)v10 <= 0x23) && (v11 = 0x800000041LL, _bittest64(&v11, v10))
    || a4 + 1073741811 <= 0x15 && (v12 = 2097219, _bittest(&v12, a4 + 1073741811))
    || a4 == -2147483626
    || a4 == -1072037841 )
  {
    if ( NtfsStatusDebugFlags && a4 )
      NtfsStatusTraceAndDebugInternal(0LL, a4, 3604593LL);
    v7 = a4;
  }
  v13 = 0x1448000001LL;
  v14 = 2098243;
  do
  {
    v30 = a3;
    v15 = -2147221370;
    v29 = 4;
    v16 = &v30;
    if ( (a3 & 0x80000003) != 0 )
    {
      a3 &= 0x7FFFFFFCu;
      v15 = -2147221368;
      if ( a4 == -1072037841
        || a4 == -1072037845
        || a4 == -1073741202
        || a4 == -1073741435
        || a4 == -1073741496
        || a4 == -1073741632
        || a4 + 1073741697 <= 0x24 && _bittest64(&v13, (int)(a4 + 1073741697))
        || a4 + 1073741811 <= 0x15 && _bittest(&v14, a4 + 1073741811)
        || a4 == -2147483626 )
      {
        v15 = -2147221370;
        if ( NtfsStatusDebugFlags && a4 )
          NtfsStatusTraceAndDebugInternal(0LL, a4, 3604643LL);
        v7 = a4;
        goto LABEL_95;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967265LL, 3604648LL);
        v7 = -31;
LABEL_95:
        v21 = v29;
        goto LABEL_96;
      }
    }
    v17 = a3;
    v18 = a3;
    v19 = a3 & 0xFFFFFFFB;
    if ( (v17 & 4) == 0 )
      v19 = v18;
    if ( (v19 & 8) != 0 )
    {
      if ( a5 )
      {
        v20 = *(_OWORD *)(a5 + 256);
        v16 = (unsigned int *)v32;
        *(_DWORD *)v32 = *(_DWORD *)(a5 + 16);
        v21 = 24LL;
        *(_OWORD *)&v32[4] = v20;
      }
      else
      {
        v21 = 4LL;
      }
      a3 = v19 & 0xFFFFFFF7;
    }
    else
    {
      if ( (v19 & 0x18010) == 0 )
      {
        v23 = v19 & 0xFFFFFFBF;
        if ( (v19 & 0x40) == 0 )
          v23 = v19;
        v24 = v23 & 0xFFFFFFDF;
        if ( (v23 & 0x20) == 0 )
          v24 = v23;
        v25 = v24 & 0xFFFFFBFF;
        if ( (v24 & 0x400) == 0 )
          v25 = v24;
        a3 = v25 & 0xFFFFF7FF;
        if ( (v25 & 0x800) == 0 )
          a3 = v25;
        if ( (a3 & 0x7180) != 0 )
        {
          if ( a5 )
          {
            v16 = (unsigned int *)v33;
            v27 = *(_OWORD *)(a5 + 32);
            LOWORD(v33[4]) = *(_WORD *)(a5 + 74);
            HIDWORD(v33[4]) = *(_DWORD *)(a5 + 4);
            LOWORD(v33[5]) = *(_WORD *)a5;
            v33[3] = *(_QWORD *)(a5 + 8);
            LODWORD(v33[0]) = a3;
            *(_OWORD *)((char *)v33 + 4) = v27;
            v29 = 48;
          }
          if ( a4 == -1072103376 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3604789LL);
            v7 = -1072103376;
          }
          a3 &= 0xFFFF8E7F;
        }
        else if ( (a3 & 0x200) != 0 )
        {
          if ( a5 )
          {
            v26 = *(_OWORD *)(a5 + 256);
            v16 = (unsigned int *)v32;
            *(_DWORD *)v32 = *(_DWORD *)(a5 + 16);
            *(_OWORD *)&v32[4] = v26;
            v29 = 24;
          }
          if ( a4 == -1072103376 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL) )
            {
              v15 = -2147221368;
              _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
            }
            else
            {
              v15 = -1073479543;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3604850LL);
            v7 = -1072103376;
          }
          else if ( a4 == -1072037841
                 || a4 == -1072037845
                 || a4 == -1073741202
                 || a4 == -1073741435
                 || a4 == -1073741496
                 || a4 == -1073741632
                 || a4 + 1073741697 <= 0x24 && _bittest64(&v13, (int)(a4 + 1073741697))
                 || a4 + 1073741811 <= 0x15 && _bittest(&v14, a4 + 1073741811)
                 || a4 == -2147483626 )
          {
            v15 = -1073479543;
            if ( NtfsStatusDebugFlags && a4 )
              NtfsStatusTraceAndDebugInternal(0LL, a4, 3604861LL);
            v7 = a4;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3604865LL);
            v7 = -1073741807;
          }
          a3 &= ~0x200u;
        }
        goto LABEL_95;
      }
      if ( a5 )
      {
        v22 = *(_OWORD *)(a5 + 256);
        v16 = (unsigned int *)v32;
        *(_DWORD *)v32 = *(_DWORD *)(a5 + 16);
        v21 = 24LL;
        *(_OWORD *)&v32[4] = v22;
      }
      else
      {
        v21 = 4LL;
      }
      a3 = v19 & 0xFFFE7FEF;
    }
LABEL_96:
    LODWORD(v28) = a4;
    NtfsLogEvent(v31, v16, v21, 0LL, v15, v28);
    v14 = 2098243;
    v13 = 0x1448000001LL;
  }
  while ( a3 );
  return v7;
}
