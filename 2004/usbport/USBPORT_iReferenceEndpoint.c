/*
 * XREFs of USBPORT_iReferenceEndpoint @ 0x1C000A1D4
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C0004B9C (USBPORT_Core_FlushController.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C0009B90 (USBPORT_iEndpointInsertStateList.c)
 * Callees:
 *     USBPORT_iReferenceEndpointObject @ 0x1C000A3F0 (USBPORT_iReferenceEndpointObject.c)
 */

__int64 __fastcall USBPORT_iReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, int a4, int a5)
{
  _DWORD *v7; // r8
  int v9; // ebp
  _OWORD *PoolWithTag; // rbx
  int v11; // ebp

  v7 = *(_DWORD **)(a1 + 64);
  v9 = a1;
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
  }
  else
  {
    PoolWithTag = (_OWORD *)(a2 + 640);
  }
  v11 = USBPORT_iReferenceEndpointObject(v9, a2, (_DWORD)PoolWithTag, a4, a5);
  if ( v11 < 0 )
  {
    if ( PoolWithTag != (_OWORD *)(a2 + 640) )
      ExFreePoolWithTag(PoolWithTag, 0x70627375u);
  }
  else
  {
    *a3 = PoolWithTag;
  }
  return (unsigned int)v11;
}
