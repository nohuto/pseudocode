/*
 * XREFs of ExpressPortObffEnable @ 0x1C00022D0
 * Callers:
 *     PciReconnectDevice @ 0x1C0001738 (PciReconnectDevice.c)
 *     PciProbeForRequirements @ 0x1C0002620 (PciProbeForRequirements.c)
 *     PciConnectDevice @ 0x1C0002BB0 (PciConnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  bool v3; // di
  int v4; // edx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int16 v9; // cx
  __int16 v10; // ax
  __int16 v11; // cx
  __int64 v12; // rcx
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  int v14; // ecx
  __int64 v15; // r8
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // edx
  _WORD *v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) >= 2 )
  {
    v4 = a1[394];
    if ( v4 )
    {
      v5 = *a1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 3;
          if ( !v7 )
            goto LABEL_10;
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 != 1 )
            {
LABEL_15:
              PciWriteDeviceConfig(v1, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v1 + 60) + 40);
              if ( v3 )
              {
                v12 = *((_QWORD *)a1 + 4);
                v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v12 + 56);
                if ( v13 )
                  v13(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 952LL), (unsigned int)a1[394]);
              }
              return;
            }
LABEL_10:
            v9 = *((_WORD *)a1 + 23);
            v10 = v9 | 0x6000;
            v11 = v9 & 0x9FFF;
            if ( v4 == 3 )
              v11 = v10;
            *((_WORD *)a1 + 23) = v11;
            goto LABEL_15;
          }
        }
      }
      if ( !*(_DWORD *)(v1 + 32) )
      {
        *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ ((_WORD)v4 << 13)) & 0x6000;
        v3 = v4 != 3;
      }
      goto LABEL_15;
    }
  }
  v14 = *a1;
  v15 = 4LL;
  if ( (!v14 || (v16 = v14 - 1) == 0 || v16 == 4) && !*(_DWORD *)(v1 + 32) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v17 = *((_QWORD *)a1 + 1);
      v18 = *(_DWORD *)(v17 + 32) & 0x1F;
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(v17 + 128) + 856LL),
        v18,
        4,
        14,
        (__int64)&WPP_0d12598c069534855ca8729ac6757ddb_Traceguids,
        *(_DWORD *)(v17 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v17 + 32) >> 5);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 952LL),
      0LL,
      v15);
    if ( (a1[10] & 0xFu) >= 2 )
    {
      v19 = (_WORD *)a1 + 23;
      v20 = *((_WORD *)a1 + 23);
      if ( (v20 & 0x6000) != 0 )
      {
        v21 = *((_QWORD *)a1 + 1);
        *v19 = v20 & 0x9FFF;
        PciWriteDeviceConfig(v21, v19, (unsigned int)*(unsigned __int8 *)(v21 + 60) + 40);
      }
    }
  }
}
