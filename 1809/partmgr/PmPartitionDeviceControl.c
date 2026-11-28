/*
 * XREFs of PmPartitionDeviceControl @ 0x1C0002950
 * Callers:
 *     PmLegacyDeviceControl @ 0x1C0002910 (PmLegacyDeviceControl.c)
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C0008028 (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C000D638 (PartitionIoctlVerify.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001B3F8 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlQueryProperty @ 0x1C001B5D0 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B724 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001C76C (PartitionIoctlDsm.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001CBF4 (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D534 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001D5D8 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlBandmgmt @ 0x1C001E288 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C001E3C0 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0022434 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0023770 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0023898 (PartitionIoctlSetPartitionInfoEx.c)
 */

__int64 __fastcall PmPartitionDeviceControl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned int DeviceNumber; // eax
  unsigned int v8; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax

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
          v19 = v6 - 3003552;
          if ( !v19 || v19 == 8 )
            return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
        }
      }
      else
      {
        v8 = v6 - 5636144;
        if ( v8 )
        {
          v18 = v8 - 49112;
          if ( v18 )
          {
            if ( v18 != 92 )
              goto LABEL_12;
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
          goto LABEL_12;
        return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
      }
      if ( v6 != 2967556 )
      {
        v17 = v6 - 2954380;
        if ( !v17 || v17 == 16 )
          return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
      }
    }
LABEL_12:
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
      v11 = v6 - 508140;
      if ( !v11 )
      {
        DeviceNumber = PartitionIoctlSetPartitionAttributes(a1, a2, v2);
        goto LABEL_8;
      }
      v12 = v11 - 2444072;
      if ( v12 )
      {
        v13 = v12 - 1132;
        if ( !v13 )
        {
          DeviceNumber = PartitionIoctlGetDeviceNumber(a1, a2, v2);
          goto LABEL_8;
        }
        if ( v13 == 4 )
        {
          DeviceNumber = PartitionIoctlGetDeviceNumberEx(a1, a2, v2);
          goto LABEL_8;
        }
      }
    }
    goto LABEL_12;
  }
  if ( v6 == 475228 )
  {
    DeviceNumber = PartitionIoctlGetLengthInfo(a1, a2, v2);
    goto LABEL_8;
  }
  if ( v6 > 0x70048 )
  {
    v14 = v6 - 458832;
    if ( v14 )
    {
      v15 = v14 - 80;
      if ( v15 )
      {
        v16 = v15 - 72;
        if ( !v16 )
        {
          DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2, v2);
          goto LABEL_8;
        }
        if ( v16 == 16156 )
        {
          DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2, v2);
          goto LABEL_8;
        }
      }
    }
    goto LABEL_12;
  }
  if ( v6 != 458824 )
  {
    if ( v6 == 458772 )
      return (unsigned int)PartitionIoctlVerify(a1, a2, v2);
    goto LABEL_12;
  }
  DeviceNumber = PartitionIoctlGetPartitionInfoEx(a1, a2, v2);
LABEL_8:
  v3 = DeviceNumber;
LABEL_9:
  *(_DWORD *)(a2 + 48) = v3;
  IofCompleteRequest((PIRP)a2, 0);
  return v3;
}
