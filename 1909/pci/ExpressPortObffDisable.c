/*
 * XREFs of ExpressPortObffDisable @ 0x1C000251C
 * Callers:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rcx

  v1 = a1[394];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v5 = *((_QWORD *)a1 + 4);
      v6 = *(void (__fastcall **)(_QWORD, _QWORD))(v5 + 56);
      if ( v6 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) )
          v6(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 952LL), 0LL);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v7 = *((_QWORD *)a1 + 1);
        v8 = *(_DWORD *)(v7 + 32) & 0x1F;
        LOBYTE(v8) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(v7 + 128) + 856LL),
          v8,
          4,
          15,
          (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
          *(_BYTE *)(v7 + 32) & 0x1F,
          (*(_DWORD *)(v7 + 32) >> 5) & 7);
      }
    }
    v9 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v9, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v9 + 60) + 40);
  }
}
