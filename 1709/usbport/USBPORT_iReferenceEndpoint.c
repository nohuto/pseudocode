/*
 * XREFs of USBPORT_iReferenceEndpoint @ 0x1C001ACC0
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C001ABF8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C001B128 (USBPORT_iEndpointInsertStateList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_iReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  _DWORD *v7; // r8
  unsigned int v11; // edi
  _QWORD *PoolWithTag; // r8
  ULONG_PTR v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rcx

  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  v11 = 0;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    PoolWithTag[5] = 0LL;
    PoolWithTag[6] = 0LL;
  }
  else
  {
    PoolWithTag = (_QWORD *)(a2 + 640);
  }
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v14 = *(_DWORD *)(a2 + 96);
  if ( ((v14 - 2) & 0xFFFFFFFA) != 0 || v14 == 6 )
  {
    if ( PoolWithTag == (_QWORD *)(a2 + 640) )
    {
      if ( *(_QWORD *)(v13 + 40) )
      {
        v19 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v19 = 726823013;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = a4;
      }
      ++*(_DWORD *)(a2 + 552);
    }
    else
    {
      *((_DWORD *)PoolWithTag + 10) = a5;
      PoolWithTag[3] = a2;
      *((_DWORD *)PoolWithTag + 4) = 1718767685;
      PoolWithTag[4] = a4;
      PoolWithTag[6] = KeGetCurrentThread();
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 728920165;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = PoolWithTag;
        *(_QWORD *)(v16 + 24) = a4;
      }
      v17 = a2 + 512;
      v18 = *(_QWORD **)(v17 + 8);
      if ( *v18 != v17 )
        __fastfail(3u);
      *PoolWithTag = v17;
      PoolWithTag[1] = v18;
      *v18 = PoolWithTag;
      *(_QWORD *)(v17 + 8) = PoolWithTag;
    }
    *a3 = PoolWithTag;
  }
  else
  {
    v11 = -1073741810;
    if ( PoolWithTag != (_QWORD *)(a2 + 640) )
      ExFreePoolWithTag(PoolWithTag, 0x70627375u);
  }
  return v11;
}
