/*
 * XREFs of HidpMajorHandler @ 0x1C0001F00
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00041B0 (WPP_RECORDER_SF_qqcd.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpIrpMajorDefault @ 0x1C00133E8 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0013508 (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0014134 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qdqqcd @ 0x1C0014608 (WPP_RECORDER_SF_qdqqcd.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C00149D8 (WPP_RECORDER_SF_qqc.c)
 *     HidpIrpMajorWrite @ 0x1C0018F34 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorPnp @ 0x1C002B1F0 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1C002FBE4 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  char v6; // r14
  _QWORD *v7; // rbx
  char v8; // di
  __int64 v9; // r15
  __int64 v10; // r12
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // esi
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      16,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_BYTE *)(v5 + 24);
  v7 = (_QWORD *)(v5 + 32);
  v8 = **(_BYTE **)(v4 + 184);
  if ( v6 )
  {
    v9 = v5 + 32;
    v7 = (_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL);
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v7[75];
  if ( v8 != 27 && ((unsigned __int8)v8 < 0xEu || (unsigned __int8)v8 > 0xFu && v8 != 22) )
  {
    if ( v6 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_qdqqc(
          v10,
          a2,
          a3,
          17,
          (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
          *(_DWORD *)(v9 + 8),
          *(_QWORD *)(v9 + 48),
          v4,
          v8);
      }
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(v10, a2, a3, 18, v18, *v7, v4, v8);
    }
  }
  if ( v8 == 27 )
  {
    v11 = HidpIrpMajorPnp(v5, v4);
LABEL_16:
    v15 = v11;
  }
  else
  {
    switch ( v8 )
    {
      case 0:
        v11 = HidpIrpMajorCreate(v5, (_IRP *)v4);
        goto LABEL_16;
      case 2:
        v11 = HidpIrpMajorClose(v5, (_IRP *)v4);
        goto LABEL_16;
      case 3:
        v11 = HidpIrpMajorRead(v5, v4);
        goto LABEL_16;
      case 4:
        v11 = HidpIrpMajorWrite(v5, v4);
        goto LABEL_16;
      case 14:
        v11 = HidpIrpMajorDeviceControl(v5, v4);
        goto LABEL_16;
      case 15:
        v11 = HidpIrpMajorINTERNALDeviceControl(v5, v4);
        goto LABEL_16;
      case 22:
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            a2,
            9,
            46,
            (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
        }
        if ( *(_BYTE *)(v5 + 24) )
          v17 = HidpPdoPower(v5, v4);
        else
          v17 = HidpFdoPower(v5, v4);
        v15 = v17;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v12) = 5;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v12,
            9,
            47,
            (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids);
        }
        break;
      case 23:
        v11 = HidpIrpMajorSystemControl(v5, v4);
        goto LABEL_16;
      default:
        v11 = HidpIrpMajorDefault(v5, v4);
        goto LABEL_16;
    }
  }
  if ( v8 != 27 && v8 != 14 && v8 != 22 && (int)(v15 + 0x80000000) >= 0 && v15 != -1073741637 )
  {
    if ( v6 )
      WPP_RECORDER_SF_qdqqcd(
        v10,
        *(_QWORD *)(v9 + 64),
        v13,
        v14,
        v18,
        *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
        *(_DWORD *)(v9 + 8),
        *(_QWORD *)(v9 + 48),
        v4,
        v8,
        v15);
    else
      WPP_RECORDER_SF_qqcd(v10, 4, 4, 20, (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids, *v7, v4, v8, v15);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      4,
      21,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return v15;
}
