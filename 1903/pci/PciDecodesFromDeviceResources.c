/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1C003A730
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C000211C (PciSubtractiveDecodeBridge.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  _DEVICE_OBJECT *v2; // rsi
  __int16 v3; // bx
  NTSTATUS DeviceProperty; // edi
  unsigned int *PoolWithTag; // r14
  char *v8; // rax
  unsigned __int64 v9; // r9
  char v10; // cl
  __int16 v11; // r8
  __int16 v12; // bx
  ULONG BufferLength; // [rsp+60h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 112);
  v3 = 0;
  BufferLength = 0;
  ResultLength = 0;
  DeviceProperty = IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
  if ( DeviceProperty != -1073741789 )
  {
LABEL_20:
    PoolWithTag = 0LL;
    if ( DeviceProperty >= 0 )
      goto LABEL_4;
    return (unsigned int)DeviceProperty;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  DeviceProperty = IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    goto LABEL_20;
  }
LABEL_4:
  if ( PoolWithTag )
  {
    v8 = (char *)(PoolWithTag + 5);
    v9 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
    if ( (unsigned __int64)(PoolWithTag + 5) < v9 )
    {
      do
      {
        v10 = *v8;
        v11 = v3 | 1;
        if ( *v8 != 1 )
          v11 = v3;
        if ( v10 == 3 || (v3 = v11, v10 == 7) )
          v3 = v11 | 2;
        v8 += 20;
      }
      while ( (unsigned __int64)v8 < v9 );
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
    v3 |= 3u;
  v12 = v3 | 4;
  if ( (*(_DWORD *)(a1 + 1604) & 1) != 0 && (*(_DWORD *)(a1 + 1608) & 3) != 0 )
    v12 |= 2u;
  *a2 = v12;
  return 0LL;
}
