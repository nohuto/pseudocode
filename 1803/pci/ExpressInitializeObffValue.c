/*
 * XREFs of ExpressInitializeObffValue @ 0x1C0040A94
 * Callers:
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDLLL @ 0x1C001C49C (WPP_RECORDER_SF_DDLLL.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0040920 (PciEvaluateDsmMethodForObff.c)
 */

PDEVICE_OBJECT __fastcall ExpressInitializeObffValue(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  int v4; // edx
  PDEVICE_OBJECT result; // rax
  int v6; // ecx
  int v7; // [rsp+20h] [rbp-48h]
  __int128 v8; // [rsp+50h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 && (*(_DWORD *)(a1 + 52) & 0xC0000) != 0 )
    v2 = (*(unsigned __int16 *)(a1 + 46) >> 13) & 3;
  else
    v2 = 0;
  *(_DWORD *)(a1 + 1552) = v2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 776LL),
      5u,
      4u,
      0xBu,
      (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) & 0x1F,
      (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5,
      v2);
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 4 )
    {
LABEL_8:
      v3 = (*(_DWORD *)(a1 + 52) >> 18) & 3;
      if ( v3 == 2 && *(_DWORD *)(a1 + 1552) != 3 || v3 == 1 && *(_DWORD *)(a1 + 1552) == 3 )
        *(_DWORD *)(a1 + 1552) = 0;
      if ( (int)PciEvaluateDsmMethodForObff(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 64LL), &v8) >= 0
        && (BYTE4(v8) & 8) != 0 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v4) = 5;
          WPP_RECORDER_SF_(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 776LL),
            v4,
            4,
            12,
            (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids);
        }
        *(_DWORD *)(a1 + 1552) = 3;
      }
      *(_WORD *)(a1 + 46) &= 0x9FFFu;
      goto LABEL_13;
    }
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 != 6 )
        goto LABEL_13;
      goto LABEL_8;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) )
    goto LABEL_13;
  switch ( (*(_DWORD *)(a1 + 52) >> 18) & 3 )
  {
    case 0:
LABEL_18:
      *(_DWORD *)(a1 + 1552) = 0;
      goto LABEL_13;
    case 1:
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1088LL) == 1 )
      {
        *(_DWORD *)(a1 + 1552) = 1;
        goto LABEL_13;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1088LL) == 2 )
      {
        *(_DWORD *)(a1 + 1552) = 2;
        goto LABEL_13;
      }
      goto LABEL_18;
    case 2:
      v6 = 3;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1088LL) != 3 )
        v6 = 0;
      break;
    default:
      if ( ((*(_DWORD *)(a1 + 52) >> 18) & 3) != 3 || !*(_DWORD *)(a1 + 1552) )
        goto LABEL_13;
      v6 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1088LL);
      break;
  }
  *(_DWORD *)(a1 + 1552) = v6;
LABEL_13:
  result = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (PDEVICE_OBJECT)WPP_RECORDER_SF_DDLLL(
                             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL) + 776LL),
                             (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) >> 5,
                             (*(_DWORD *)(a1 + 52) >> 18) & 3,
                             (*(unsigned __int16 *)(a1 + 46) >> 13) & 3,
                             v7);
  return result;
}
