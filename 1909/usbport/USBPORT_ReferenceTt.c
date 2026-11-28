/*
 * XREFs of USBPORT_ReferenceTt @ 0x1C001E3D8
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000CF50 (USBPORT_OpenEndpoint.c)
 *     USBPORT_InitializeTT @ 0x1C001E01C (USBPORT_InitializeTT.c)
 *     USBPORT_GetTt @ 0x1C001E55C (USBPORT_GetTt.c)
 *     USBPORT_TtFromBusContext @ 0x1C0036B1C (USBPORT_TtFromBusContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D444 (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_ReferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // r12
  _QWORD *PoolWithTag; // rax
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x54546368u);
  if ( *(_DWORD *)(a2 + 4) == 1 )
  {
    v12 = -1073741810;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x70627375u);
    v12 = 0;
    if ( PoolWithTag )
    {
      PoolWithTag[3] = 0LL;
      PoolWithTag[4] = 0LL;
      PoolWithTag[1] = a2;
      *(_DWORD *)PoolWithTag = 1383363652;
      PoolWithTag[2] = a3;
      *((_DWORD *)PoolWithTag + 1) = v7;
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v14 = 761688692;
        *(_QWORD *)(v14 + 8) = a2;
        *(_QWORD *)(v14 + 16) = a3;
        *(_QWORD *)(v14 + 24) = v7;
        v15 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v16 = 828797556;
          *(_QWORD *)(v16 + 8) = 0LL;
          *(_QWORD *)(v16 + 16) = PoolWithTag;
          *(_QWORD *)(v16 + 24) = 0LL;
        }
      }
      v17 = PoolWithTag + 3;
      v18 = *(_QWORD **)(a2 + 56);
      if ( *v18 != a2 + 48 )
        __fastfail(3u);
      *v17 = a2 + 48;
      PoolWithTag[4] = v18;
      *v18 = v17;
      *(_QWORD *)(a2 + 56) = v17;
    }
    else
    {
      v12 = -1073741670;
    }
  }
  KeReleaseSpinLock(v9, v10);
  return v12;
}
