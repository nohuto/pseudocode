/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1C004F2B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  unsigned __int16 v8; // r9
  __int64 v9; // rdx
  char v10; // al

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1312);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1280)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( *(_QWORD *)(a1 + 176) && !HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_52;
      }
      v8 = 40;
LABEL_51:
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        5u,
        6u,
        v8,
        (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
LABEL_52:
      *a3 = 0;
      return 0LL;
    }
    v9 = *(_QWORD *)(a1 + 128);
    if ( !*(_QWORD *)(v9 + 144) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_52;
      }
      v8 = 41;
      goto LABEL_51;
    }
    if ( (*(_DWORD *)(v9 + 288) != 3
       || (*(_DWORD *)(*(_QWORD *)(v9 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0)
      && *(int *)(v9 + 396) <= 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_52;
      }
      v8 = 42;
      goto LABEL_51;
    }
    if ( *(_BYTE *)(a1 + 41) == 6 && *(_BYTE *)(a1 + 42) == 4 && *(_DWORD *)(a1 + 1132) != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_52;
      }
      v8 = 43;
      goto LABEL_51;
    }
    if ( (*(_QWORD *)(a1 + 1408) & 0x400000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        goto LABEL_52;
      }
      v8 = 44;
      goto LABEL_51;
    }
    v10 = *(_BYTE *)(a1 + 1096);
    if ( v10 >= 0 || *(int *)(v9 + 396) <= 1 )
    {
      if ( (v10 & 0x40) != 0 )
      {
        *a3 = 4;
      }
      else if ( (v10 & 0x20) != 0 )
      {
        *a3 = 3;
      }
      else if ( (v10 & 0x10) != 0 )
      {
        *a3 = 2;
      }
      else
      {
        if ( (v10 & 8) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
            || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            goto LABEL_52;
          }
          v8 = 45;
          goto LABEL_51;
        }
        *a3 = 1;
      }
    }
    else
    {
      *a3 = 5;
    }
    return 0LL;
  }
  return result;
}
