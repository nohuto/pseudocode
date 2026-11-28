/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C004D910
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
  PDEVICE_OBJECT v8; // rdi
  _QWORD *PoolWithTag; // rax
  __int64 (__fastcall *v10)(); // r8
  __int64 (__fastcall *v11)(); // rax
  __int64 (__fastcall *v12)(); // rcx
  __int64 v13; // rdx
  unsigned int v14; // ebx

  if ( a4 < 0x48u || !a1 || *(_DWORD *)a1 != 1147757392 )
    return 3221225485LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(a1 + 112));
  v8 = DeviceAttachmentBaseRef;
  if ( a2 && a2 == DeviceAttachmentBaseRef && !*(_BYTE *)(a1 + 54) )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      v10 = PciIommuBusInterface_EnableSvmCapabilities;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *PoolWithTag = a1;
      *(_QWORD *)(a5 + 8) = PoolWithTag;
      *(_QWORD *)(a5 + 16) = PciIommuBusInterface_Reference;
      *(_QWORD *)(a5 + 24) = PciIommuBusInterface_Dereference;
      v11 = PciIommuBusInterface_GetSvmCapabilities;
      *(_WORD *)a5 = 8;
      v12 = PciIommuBusInterface_DisableSvmCapabilities;
      v13 = *(_QWORD *)(a1 + 184);
      v14 = 0;
      if ( !v13 )
      {
        v11 = 0LL;
        v10 = 0LL;
      }
      *(_QWORD *)(a5 + 32) = v11;
      if ( !v13 )
        v12 = 0LL;
      *(_QWORD *)(a5 + 40) = v10;
      *(_QWORD *)(a5 + 48) = v12;
      *(_QWORD *)(a5 + 56) = PciIommuBusInterface_GetDeviceProperties;
      *(_QWORD *)(a5 + 64) = PciIommuBusInterface_GetDeviceId;
    }
    else
    {
      v14 = -1073741670;
    }
  }
  else
  {
    v14 = -1073741811;
  }
  if ( v8 )
    ObfDereferenceObject(v8);
  return v14;
}
