/*
 * XREFs of RootHub_Pdo_IrpCompletion @ 0x1C0005980
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C0002570 (WPP_RECORDER_SF_Lq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_IrpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // edx
  int v10; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_Lq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, 0x3Au, v10);
  if ( *(_DWORD *)(v5 + 24) == 4788235 && *(int *)(a2 + 48) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a3,
           off_1C00240E8);
    v7 = *(_QWORD *)(v5 + 8);
    v8 = *(unsigned __int16 *)(v7 + 8);
    *(_DWORD *)v7 = 24;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 208LL) = v8;
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 212LL) = *(unsigned __int16 *)(v7 + 10);
  }
  return 0LL;
}
