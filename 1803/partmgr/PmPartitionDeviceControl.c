/*
 * XREFs of PmPartitionDeviceControl @ 0x1C0002A50
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002A10 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C00098CC (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C000C304 (PartitionIoctlVerify.c)
 *     PartitionIoctlBandmgmt @ 0x1C001A124 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A248 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A304 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlQueryProperty @ 0x1C001A9D8 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001B0A8 (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlDsm @ 0x1C001B318 (PartitionIoctlDsm.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001C3B0 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D3E4 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0020734 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C00210C4 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022940 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0022A5C (PartitionIoctlSetPartitionInfoEx.c)
 */

__int64 __fastcall PmPartitionDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned int DeviceNumber; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 == 2954240 )
    return (unsigned int)PartitionIoctlQueryProperty(a1, a2, v2);
  if ( v6 > 0x2D1400 )
  {
    if ( v6 > 0x2DD498 )
    {
      if ( v6 <= 0x4DC014 )
      {
        if ( v6 != 5095444 )
        {
          v22 = v6 - 3003552;
          if ( !v22 || v22 == 8 )
            return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
        }
      }
      else
      {
        v19 = v6 - 5636144;
        if ( v19 )
        {
          v20 = v19 - 49112;
          if ( v20 )
          {
            if ( v20 != 92 )
              goto LABEL_13;
          }
          else if ( !*(_BYTE *)(a2 + 64) )
          {
            goto LABEL_9;
          }
          DeviceNumber = PartitionIoctlVolumePostOnline(a1, v5, v2);
          goto LABEL_8;
        }
      }
    }
    else
    {
      if ( v6 == 3003544 )
        return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
      if ( v6 > 0x2D4804 )
      {
        if ( v6 == 2987012 )
          return (unsigned int)PartitionIoctlDsm(a1, a2, v2);
        if ( v6 != 3003540 )
          goto LABEL_13;
        return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
      }
      if ( v6 != 2967556 )
      {
        v21 = v6 - 2954380;
        if ( !v21 || v21 == 16 )
          return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
      }
    }
LABEL_13:
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v5 + 72;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  }
  if ( v6 > 0x7405C )
  {
    if ( v6 <= 0x7C04C )
    {
      if ( v6 == 507980 )
      {
        DeviceNumber = PartitionIoctlSetPartitionInfoEx(a1, a2, v2);
        goto LABEL_8;
      }
      if ( v6 == 507912 )
      {
        DeviceNumber = PartitionIoctlSetPartitionInfo(a1, a2, v2);
        goto LABEL_8;
      }
    }
    else
    {
      v13 = v6 - 508140;
      if ( !v13 )
      {
        DeviceNumber = PartitionIoctlSetPartitionAttributes(a1, a2, v2);
        goto LABEL_8;
      }
      v14 = v13 - 2444072;
      if ( v14 )
      {
        v15 = v14 - 1132;
        if ( !v15 )
        {
          DeviceNumber = PartitionIoctlGetDeviceNumber(a1, a2, v2);
          goto LABEL_8;
        }
        if ( v15 == 4 )
        {
          DeviceNumber = PartitionIoctlGetDeviceNumberEx(a1, a2, v2);
          goto LABEL_8;
        }
      }
    }
    goto LABEL_13;
  }
  if ( v6 == 475228 )
  {
    DeviceNumber = PartitionIoctlGetLengthInfo(a1, a2, v2);
    goto LABEL_8;
  }
  if ( v6 > 0x70048 )
  {
    v16 = v6 - 458832;
    if ( v16 )
    {
      v17 = v16 - 80;
      if ( v17 )
      {
        v18 = v17 - 72;
        if ( !v18 )
        {
          DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2, v2);
          goto LABEL_8;
        }
        if ( v18 == 16156 )
        {
          DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2, v2);
          goto LABEL_8;
        }
      }
    }
    goto LABEL_13;
  }
  if ( v6 != 458824 )
  {
    v8 = v6 - 266264;
    if ( v8 )
    {
      v9 = v8 - 8;
      if ( v9 )
      {
        v10 = v9 - 192480;
        if ( v10 )
        {
          if ( v10 == 20 )
            return (unsigned int)PartitionIoctlVerify(a1, a2, v2);
        }
      }
    }
    goto LABEL_13;
  }
  DeviceNumber = PartitionIoctlGetPartitionInfoEx(a1, a2, v2);
LABEL_8:
  v3 = DeviceNumber;
LABEL_9:
  *(_DWORD *)(a2 + 48) = v3;
  IofCompleteRequest((PIRP)a2, 0);
  return v3;
}
