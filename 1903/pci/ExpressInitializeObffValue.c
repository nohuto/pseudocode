/*
 * XREFs of ExpressInitializeObffValue @ 0x1C0047770
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DDLLL @ 0x1C001F734 (WPP_RECORDER_SF_DDLLL.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0047500 (PciEvaluateDsmMethodForObff.c)
 */

char __fastcall ExpressInitializeObffValue(__int64 a1)
{
  __int64 v2; // rax
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-48h]
  __int128 v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0uLL;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 && (*(_DWORD *)(a1 + 52) & 0xC0000) != 0 )
    LODWORD(v2) = (*(unsigned __int16 *)(a1 + 46) >> 13) & 3;
  else
    LODWORD(v2) = 0;
  *(_DWORD *)(a1 + 1576) = v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        LOBYTE(v2) = WPP_RECORDER_SF_DDL(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 856LL),
                       5u,
                       4u,
                       0xBu,
                       (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
                       *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                       *(_DWORD *)(a1 + 1576));
    }
  }
  if ( !*(_DWORD *)a1 )
    goto LABEL_26;
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 != 6 )
        goto LABEL_41;
      goto LABEL_13;
    }
LABEL_26:
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v2 + 32) )
      goto LABEL_41;
    LODWORD(v2) = (*(_DWORD *)(a1 + 52) >> 18) & 3;
    if ( (_DWORD)v2 )
    {
      LODWORD(v2) = v2 - 1;
      if ( (_DWORD)v2 )
      {
        LODWORD(v2) = v2 - 1;
        if ( (_DWORD)v2 )
        {
          if ( (_DWORD)v2 != 1 || !*(_DWORD *)(a1 + 1576) )
            goto LABEL_41;
          v2 = *(_QWORD *)(a1 + 32);
          v5 = *(_DWORD *)(v2 + 1112);
        }
        else
        {
          v2 = *(_QWORD *)(a1 + 32);
          v5 = 3;
          if ( *(_DWORD *)(v2 + 1112) != 3 )
            v5 = 0;
        }
        *(_DWORD *)(a1 + 1576) = v5;
        goto LABEL_41;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1112LL) == 1 )
      {
        *(_DWORD *)(a1 + 1576) = 1;
        goto LABEL_41;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1112LL) == 2 )
      {
        *(_DWORD *)(a1 + 1576) = 2;
        goto LABEL_41;
      }
    }
    *(_DWORD *)(a1 + 1576) = 0;
    goto LABEL_41;
  }
LABEL_13:
  v3 = *(_DWORD *)(a1 + 52) & 0xC0000;
  if ( v3 == 0x80000 && *(_DWORD *)(a1 + 1576) != 3 || v3 == 0x40000 && *(_DWORD *)(a1 + 1576) == 3 )
    *(_DWORD *)(a1 + 1576) = 0;
  if ( (int)PciEvaluateDsmMethodForObff(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 112LL), &v8) >= 0
    && (BYTE4(v8) & 8) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v4) = 5;
      WPP_RECORDER_SF_(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 856LL),
        v4,
        4,
        12,
        (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids);
    }
    *(_DWORD *)(a1 + 1576) = 3;
  }
  LOBYTE(v2) = -1;
  *(_WORD *)(a1 + 46) &= 0x9FFFu;
LABEL_41:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        LOBYTE(v2) = WPP_RECORDER_SF_DDLLL(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL) + 856LL),
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                       (*(_DWORD *)(a1 + 52) >> 18) & 3,
                       (*(unsigned __int16 *)(a1 + 46) >> 13) & 3,
                       v7);
    }
  }
  return v2;
}
