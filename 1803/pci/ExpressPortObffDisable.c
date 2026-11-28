/*
 * XREFs of ExpressPortObffDisable @ 0x1C0003A68
 * Callers:
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 v8; // rcx
  int v9; // edx

  v1 = a1[388];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v6 = *((_QWORD *)a1 + 4);
      v7 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 56);
      if ( v7 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL) )
          v7(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 696LL), 0LL);
      }
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v8 = *((_QWORD *)a1 + 1);
      v9 = *(_DWORD *)(v8 + 28) & 0x1F;
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(v8 + 80) + 776LL),
        v9,
        4,
        15,
        (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
        *(_BYTE *)(v8 + 28) & 0x1F,
        (*(_DWORD *)(v8 + 28) >> 5) & 7);
    }
    v5 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v5, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v5 + 56) + 40, 2LL);
  }
}
