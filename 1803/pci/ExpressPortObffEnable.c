/*
 * XREFs of ExpressPortObffEnable @ 0x1C00036DC
 * Callers:
 *     PciReconnectDevice @ 0x1C0003EDC (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  bool v3; // di
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  __int64 v8; // rdx
  _WORD *v9; // rdx
  __int16 v10; // ax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int16 v14; // ax
  __int16 v15; // ax
  int v16; // ecx
  __int64 v17; // rcx
  void (__fastcall *v18)(_QWORD, _QWORD); // rax
  __int64 v19; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[388]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 28) )
    {
      v8 = *((_QWORD *)a1 + 4);
      if ( *(_QWORD *)(v8 + 56) )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v8) = 5;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(v1 + 80) + 776LL),
            v8,
            4,
            14,
            (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
            0,
            0);
          v8 = *((_QWORD *)a1 + 4);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v8 + 56))(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 696LL), 0LL, v6);
        if ( (a1[10] & 0xFu) >= 2 )
        {
          v9 = (_WORD *)a1 + 23;
          v10 = *((_WORD *)a1 + 23);
          if ( (v10 & 0x6000) != 0 )
          {
            v19 = *((_QWORD *)a1 + 1);
            *v9 = v10 & 0x9FFF;
            PciWriteDeviceConfig(v19, v9, (unsigned int)*(unsigned __int8 *)(v19 + 56) + 40, 2LL);
          }
        }
      }
    }
    return;
  }
  v11 = *a1;
  if ( !v11 )
    goto LABEL_28;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_28;
  v13 = v12 - 3;
  if ( v13 )
  {
    v16 = v13 - 1;
    if ( v16 )
    {
      if ( v16 != 1 )
        goto LABEL_22;
      goto LABEL_19;
    }
LABEL_28:
    if ( !*(_DWORD *)(v1 + 28) )
    {
      *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ ((_WORD)v4 << 13)) & 0x6000;
      v3 = v4 != 3;
    }
    goto LABEL_22;
  }
LABEL_19:
  v14 = *((_WORD *)a1 + 23);
  if ( v4 == 3 )
    v15 = v14 | 0x6000;
  else
    v15 = v14 & 0x9FFF;
  *((_WORD *)a1 + 23) = v15;
LABEL_22:
  PciWriteDeviceConfig(v1, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v1 + 56) + 40, 2LL);
  if ( v3 )
  {
    v17 = *((_QWORD *)a1 + 4);
    v18 = *(void (__fastcall **)(_QWORD, _QWORD))(v17 + 56);
    if ( v18 )
      v18(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 696LL), (unsigned int)a1[388]);
  }
}
