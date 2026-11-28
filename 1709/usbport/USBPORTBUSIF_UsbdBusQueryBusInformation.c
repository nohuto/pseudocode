/*
 * XREFs of USBPORTBUSIF_UsbdBusQueryBusInformation @ 0x1C0033B70
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     USBPORT_ComputeAllocatedBandwidth @ 0x1C0030140 (USBPORT_ComputeAllocatedBandwidth.c)
 *     USBPORT_ComputeTotalBandwidth @ 0x1C0030390 (USBPORT_ComputeTotalBandwidth.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusQueryBusInformation(
        ULONG_PTR a1,
        int a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  ULONG_PTR v10; // rbx
  __int64 v11; // rbx
  ULONG_PTR v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx

  v9 = -1073741637;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v10, *(_DWORD *)v10, 0x4F445052u);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = *(_QWORD *)(v11 + 64);
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F444648u);
  if ( !a2 )
  {
    v17 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
      *(_DWORD *)v18 = 829842796;
      *(_QWORD *)(v18 + 16) = a3;
    }
    if ( a5 )
      *a5 = 8;
    if ( *a4 >= 8 )
    {
      *a4 = 8;
      *a3 = USBPORT_ComputeTotalBandwidth(v11, a1);
      a3[1] = USBPORT_ComputeAllocatedBandwidth(v11, a1);
      return 0;
    }
    return (unsigned int)-1073741789;
  }
  if ( a2 == 1 )
  {
    v13 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
      *(_DWORD *)v14 = 829842796;
      *(_QWORD *)(v14 + 16) = a3;
    }
    v15 = *(unsigned __int16 *)(v12 + 960) + 16;
    if ( a5 )
      *a5 = v15;
    if ( *a4 >= v15 )
    {
      *a4 = v15;
      *a3 = USBPORT_ComputeTotalBandwidth(v11, a1);
      a3[1] = USBPORT_ComputeAllocatedBandwidth(v11, a1);
      v16 = *(unsigned __int16 *)(v12 + 960);
      a3[2] = v16;
      memmove(a3 + 3, *(const void **)(v12 + 968), v16);
      return 0;
    }
    return (unsigned int)-1073741789;
  }
  return v9;
}
