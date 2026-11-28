/*
 * XREFs of ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001100
 * Callers:
 *     <none>
 * Callees:
 *     PartitionIoctlVolumePostOnline @ 0x1C000AA0C (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C000DD98 (PartitionIoctlVerify.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001C480 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlQueryProperty @ 0x1C001C7A4 (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001C904 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001D81C (PartitionIoctlDsm.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001DC0C (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001E040 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001F6B8 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0022B50 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlBandmgmt @ 0x1C0023194 (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C00232D0 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C00254F0 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0025618 (PartitionIoctlSetPartitionInfoEx.c)
 */

__int64 __fastcall PartitionDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned int DeviceNumber; // eax
  unsigned int v8; // eax
  unsigned int v10; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax

  v2 = *((_QWORD *)a1 + 8);
  v3 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 > 0x2D1084 )
  {
    if ( v6 > 0x2DD498 )
    {
      if ( v6 > 0x4DC014 )
      {
        v12 = v6 - 5636144;
        if ( v12 )
        {
          v13 = v12 - 49112;
          if ( v13 )
          {
            if ( v13 != 92 )
              goto LABEL_18;
          }
          else if ( !*((_BYTE *)a2 + 64) )
          {
            goto LABEL_9;
          }
          DeviceNumber = PartitionIoctlVolumePostOnline(a1, v5, v2);
          goto LABEL_8;
        }
LABEL_18:
        ++*((_BYTE *)a2 + 67);
        *((_QWORD *)a2 + 23) = v5 + 72;
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
      }
      if ( v6 == 5095444 )
        goto LABEL_18;
      v14 = v6 - 3003552;
      if ( v14 )
      {
        if ( v14 != 8 )
          goto LABEL_18;
      }
    }
    else if ( v6 != 3003544 )
    {
      if ( v6 > 0x2D4804 )
      {
        if ( v6 == 2987012 )
          return (unsigned int)PartitionIoctlDsm(a1, a2, v2);
        if ( v6 != 3003540 )
          goto LABEL_18;
      }
      else
      {
        if ( v6 == 2967556 )
          goto LABEL_18;
        v8 = v6 - 2954240;
        if ( !v8 )
          return (unsigned int)PartitionIoctlQueryProperty(a1, a2, v2);
        v10 = v8 - 140;
        if ( v10 )
        {
          if ( v10 != 16 )
            goto LABEL_18;
        }
      }
    }
    return (unsigned int)PartitionIoctlBandmgmt(a1, a2, v2);
  }
  if ( v6 == 2953348 )
  {
    DeviceNumber = PartitionIoctlGetDeviceNumberEx(a1, a2, v2);
    goto LABEL_8;
  }
  if ( v6 > 0x74004 )
  {
    if ( v6 <= 0x7C008 )
    {
      if ( v6 == 507912 )
      {
        DeviceNumber = PartitionIoctlSetPartitionInfo(a1, a2, v2);
        goto LABEL_8;
      }
      if ( v6 == 475228 )
      {
        DeviceNumber = PartitionIoctlGetLengthInfo(a1, a2, v2);
        goto LABEL_8;
      }
    }
    else if ( v6 != 2952212 )
    {
      switch ( v6 )
      {
        case 0x7C0ECu:
          DeviceNumber = PartitionIoctlSetPartitionAttributes(a1, a2, v2);
          goto LABEL_8;
        case 0x7C04Cu:
          DeviceNumber = PartitionIoctlSetPartitionInfoEx(a1, a2, v2);
          goto LABEL_8;
        case 0x2D1080u:
          DeviceNumber = PartitionIoctlGetDeviceNumber(a1, a2, v2);
          goto LABEL_8;
      }
    }
    goto LABEL_18;
  }
  if ( v6 == 475140 )
  {
    DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2, v2);
    goto LABEL_8;
  }
  if ( v6 > 0x70048 )
  {
    if ( v6 == 458984 )
    {
      DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2, v2);
      goto LABEL_8;
    }
    goto LABEL_18;
  }
  if ( v6 != 458824 )
  {
    if ( v6 == 458772 )
      return (unsigned int)PartitionIoctlVerify(a1, a2, v2);
    goto LABEL_18;
  }
  DeviceNumber = PartitionIoctlGetPartitionInfoEx(a1, a2, v2);
LABEL_8:
  v3 = DeviceNumber;
LABEL_9:
  *((_DWORD *)a2 + 12) = v3;
  IofCompleteRequest(a2, 0);
  return v3;
}
