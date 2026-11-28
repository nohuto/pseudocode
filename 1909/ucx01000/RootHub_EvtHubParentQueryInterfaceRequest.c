/*
 * XREFs of RootHub_EvtHubParentQueryInterfaceRequest @ 0x1C0006D80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall RootHub_EvtHubParentQueryInterfaceRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  unsigned __int16 v8; // cx
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+30h] [rbp-18h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00240E8);
  v5 = *(_DWORD **)(v4 + 16);
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( *(_WORD *)a3 == 136 )
  {
    v8 = *((_WORD *)a3 + 1);
    if ( v8 == 1013 )
    {
      memset(a3, 0, 0x88uLL);
      *a3 = 66388104;
      *((_QWORD *)a3 + 2) = guard_check_icall_nop;
      *((_QWORD *)a3 + 3) = guard_check_icall_nop;
      *((_QWORD *)a3 + 1) = v6;
      *((_BYTE *)a3 + 52) = 1;
      a3[24] = v5[34];
      a3[25] = v5[35];
      a3[26] = v5[36];
      *((_QWORD *)a3 + 7) = RootHub_WasResetOnResume;
      *((_QWORD *)a3 + 8) = RootHub_WasDeviceProgrammingLostOnResume;
      *((_QWORD *)a3 + 11) = &RootHub_GetHubSymbolicLinkName;
      result = 0LL;
      *((_QWORD *)a3 + 5) = v6;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = v8;
        v10 = 1013;
        WPP_RECORDER_SF_dd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          9u,
          0x47u,
          (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
          v10,
          v12);
      }
      return 3221225659LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *(unsigned __int16 *)a3;
      v9 = 136;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x46u,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v9,
        v11);
    }
    return 3221225507LL;
  }
  return result;
}
