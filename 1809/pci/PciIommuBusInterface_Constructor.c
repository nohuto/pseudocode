/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C004A0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciIommuBusInterface_Constructor(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v9; // rsi
  _QWORD *PoolWithTag; // rax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(); // r8
  __int64 (__fastcall *v13)(); // rax
  __int64 (__fastcall *v14)(); // rcx
  __int64 v15; // rdx

  if ( a4 < 0x48u || !a1 || *(_DWORD *)a1 != 1147757392 )
    return 3221225485LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(a1 + 64));
  v9 = DeviceAttachmentBaseRef;
  if ( a2 && a2 == DeviceAttachmentBaseRef && !*(_BYTE *)(a1 + 50) )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      v12 = PciIommuBusInterface_EnableSvmCapabilities;
      v11 = 0;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *((_BYTE *)PoolWithTag + 8) = 0;
      *PoolWithTag = a1;
      *((_DWORD *)PoolWithTag + 6) = 0;
      *(_QWORD *)(a5 + 8) = PoolWithTag;
      *(_QWORD *)(a5 + 16) = PciIommuBusInterface_Reference;
      *(_QWORD *)(a5 + 24) = PciIommuBusInterface_Dereference;
      v13 = PciIommuBusInterface_GetSvmCapabilities;
      *(_WORD *)a5 = 8;
      v14 = PciIommuBusInterface_DisableSvmCapabilities;
      v15 = *(_QWORD *)(a1 + 136);
      if ( !v15 )
      {
        v13 = 0LL;
        v12 = 0LL;
      }
      *(_QWORD *)(a5 + 32) = v13;
      if ( !v15 )
        v14 = 0LL;
      *(_QWORD *)(a5 + 40) = v12;
      *(_QWORD *)(a5 + 48) = v14;
      *(_QWORD *)(a5 + 56) = PciIommuBusInterface_GetDeviceProperties;
      *(_QWORD *)(a5 + 64) = PciIommuBusInterface_GetDeviceId;
    }
    else
    {
      v11 = -1073741670;
    }
  }
  else
  {
    v11 = -1073741811;
  }
  if ( v9 )
    ObfDereferenceObject(v9);
  return v11;
}
