/*
 * XREFs of IpGetAllTunnelPhysicalInterface @ 0x1C0030A50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0030BC0 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0030BE8 (IppRemovePhysicalInterfaceRequest.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00317A4 (IppCreatePhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C00322E0 (IppFindPhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rsi
  __int16 *v4; // r14
  __int64 v5; // rbp
  __int16 v6; // ax
  int v7; // edi
  KIRQL v8; // r12
  __int64 v9; // rdx
  __int64 PhysicalInterfaceRequest; // rax
  __int64 v11; // rsi
  char v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v14 = 0LL;
  v3 = (_QWORD *)a1[7];
  v4 = (__int16 *)a1[2];
  v5 = *(_QWORD *)(v1 + 32);
  if ( !v3 )
    return (unsigned int)-1073741811;
  *v3 = 0LL;
  v3[1] = 0LL;
  v6 = *v4;
  if ( *(_WORD *)(v5 + 28) != *v4 || v6 != 23 && v6 != 2 )
    return (unsigned int)-1073741811;
  if ( *((_DWORD *)v4 + 68) != (unsigned int)PsGetCurrentProcessId() )
    return (unsigned int)-1073741811;
  if ( !*((_DWORD *)a1 + 8) )
  {
    v7 = IppCreatePhysicalInterfaceRequest(a1, v5, &v14);
    if ( v7 >= 0 )
    {
      v7 = IppProcessPhysicalInterfaceRequest(a1, v5, v14);
      if ( *(_DWORD *)v3 != 259 )
        IppDereferencePhysicalInterfaceRequest(v14);
      if ( v7 || *(_DWORD *)v3 != 259 )
      {
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 20664));
        PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v5 + 20552, v9, v4);
        v11 = PhysicalInterfaceRequest;
        if ( PhysicalInterfaceRequest )
        {
          IppRemovePhysicalInterfaceRequest(PhysicalInterfaceRequest);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11);
          *(_DWORD *)(v11 + 64) |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 20680));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 20672), v11 + 32, &v13);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 20680));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20664), v8);
          IppDereferencePhysicalInterfaceRequest(v11);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20664), v8);
          return (unsigned int)-1073741275;
        }
      }
    }
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
