/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180080CB0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DUI_SendNotificationToUnknown(struct IUnknown *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int16 v5; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v6[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v7; // [rsp+24h] [rbp-3Ch]
  __int16 v8; // [rsp+26h] [rbp-3Ah]
  __int128 v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+50h] [rbp-10h]
  __int64 v12; // [rsp+80h] [rbp+20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v12) >= 0 )
  {
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
    {
      memset_0(v6, 0, 0x36uLL);
      v5 = 56;
      v10 = 0x20000;
      v9 = ShellDuiTraceGuid;
      v7 = 1;
      v8 = 5;
      v11 = 5;
      EtwLogTraceEvent(v3, &v5);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v4 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v4 )
    {
      memset_0(v6, 0, 0x36uLL);
      v5 = 56;
      v10 = 0x20000;
      v9 = ShellDuiTraceGuid;
      v7 = 2;
      v8 = 5;
      v11 = 5;
      EtwLogTraceEvent(v4, &v5);
    }
  }
}
