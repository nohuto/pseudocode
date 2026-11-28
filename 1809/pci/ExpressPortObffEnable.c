/*
 * XREFs of ExpressPortObffEnable @ 0x1C0005F98
 * Callers:
 *     PciConnectDevice @ 0x1C0005630 (PciConnectDevice.c)
 *     PciProbeForRequirements @ 0x1C0005AF0 (PciProbeForRequirements.c)
 *     PciReconnectDevice @ 0x1C0016B68 (PciReconnectDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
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
  __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // cx
  int v17; // ecx
  __int64 v18; // rcx
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[392]) == 0 )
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
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(v1 + 80) + 808LL),
            5u,
            4u,
            0xEu,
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
            v20 = *((_QWORD *)a1 + 1);
            *v9 = v10 & 0x9FFF;
            PciWriteDeviceConfig(v20, (__int64)v9, *(unsigned __int8 *)(v20 + 56) + 40, 2);
          }
        }
      }
    }
    return;
  }
  v11 = *a1;
  if ( !v11 )
    goto LABEL_33;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_33;
  v13 = v12 - 3;
  if ( !v13 )
  {
LABEL_19:
    v14 = *((_WORD *)a1 + 23);
    v15 = v14 | 0x6000;
    v16 = v14 & 0x9FFF;
    if ( v4 == 3 )
      v16 = v15;
    *((_WORD *)a1 + 23) = v16;
    goto LABEL_22;
  }
  v17 = v13 - 1;
  if ( !v17 )
  {
LABEL_33:
    if ( !*(_DWORD *)(v1 + 28) )
    {
      *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ ((_WORD)v4 << 13)) & 0x6000;
      v3 = v4 != 3;
    }
    goto LABEL_22;
  }
  if ( v17 == 1 )
    goto LABEL_19;
LABEL_22:
  PciWriteDeviceConfig(v1, (__int64)a1 + 46, *(unsigned __int8 *)(v1 + 56) + 40, 2);
  if ( v3 )
  {
    v18 = *((_QWORD *)a1 + 4);
    v19 = *(void (__fastcall **)(_QWORD, _QWORD))(v18 + 56);
    if ( v19 )
      v19(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 696LL), (unsigned int)a1[392]);
  }
}
