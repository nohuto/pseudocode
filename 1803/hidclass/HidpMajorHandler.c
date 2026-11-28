/*
 * XREFs of HidpMajorHandler @ 0x1C0001C60
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqcd @ 0x1C0002DE0 (WPP_RECORDER_SF_qdqqcd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpIrpMajorDefault @ 0x1C0007770 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0007888 (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0008274 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0008A04 (WPP_RECORDER_SF_qqc.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0008E1C (WPP_RECORDER_SF_qqcd.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpIrpMajorWrite @ 0x1C00111EC (HidpIrpMajorWrite.c)
 *     HidpIrpMajorPower @ 0x1C001406C (HidpIrpMajorPower.c)
 *     HidpIrpMajorSystemControl @ 0x1C00251DC (HidpIrpMajorSystemControl.c)
 *     HidpIrpMajorPnp @ 0x1C0026F74 (HidpIrpMajorPnp.c)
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
  int v17; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      16,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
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
  if ( (unsigned __int8)v8 < 0xEu || (unsigned __int8)v8 > 0xFu && v8 != 22 && v8 != 27 )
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
          (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
          *(_DWORD *)(v9 + 8),
          *(_QWORD *)(v9 + 48),
          v4,
          v8);
      }
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(v10, a2, a3, 18, v17, *v7, v4, v8);
    }
  }
  if ( v8 == 14 )
  {
    v11 = HidpIrpMajorDeviceControl(v5, v4);
  }
  else if ( v8 )
  {
    if ( v8 == 2 )
    {
      v11 = HidpIrpMajorClose(v5, (_IRP *)v4);
    }
    else
    {
      switch ( v8 )
      {
        case 3:
          v11 = HidpIrpMajorRead(v5, v4);
          break;
        case 4:
          v11 = HidpIrpMajorWrite(v5, v4);
          break;
        case 15:
          v11 = HidpIrpMajorINTERNALDeviceControl(v5, v4);
          break;
        case 22:
          v11 = HidpIrpMajorPower(v5, v4);
          break;
        case 23:
          v11 = HidpIrpMajorSystemControl(v5, v4);
          break;
        case 27:
          v11 = HidpIrpMajorPnp(v5, v4);
          break;
        default:
          v11 = HidpIrpMajorDefault(v5, v4);
          break;
      }
    }
  }
  else
  {
    v11 = HidpIrpMajorCreate(v5, (_IRP *)v4);
  }
  v15 = v11;
  if ( ((unsigned __int8)v8 < 0xEu || v8 != 14 && v8 != 22 && v8 != 27)
    && (int)(v11 + 0x80000000) >= 0
    && v11 != -1073741637 )
  {
    if ( v6 )
      WPP_RECORDER_SF_qdqqcd(
        v10,
        *(_QWORD *)(v9 + 64),
        v13,
        v14,
        v17,
        *(_QWORD *)(*(_QWORD *)(v9 + 64) + 32LL),
        *(_DWORD *)(v9 + 8),
        *(_QWORD *)(v9 + 48),
        v4,
        v8,
        v11);
    else
      WPP_RECORDER_SF_qqcd(v10, 4, 4, 20, (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids, *v7, v4, v8, v11);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      4,
      21,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return v15;
}
