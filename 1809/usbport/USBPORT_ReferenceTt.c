/*
 * XREFs of USBPORT_ReferenceTt @ 0x1C001E368
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_InitializeTT @ 0x1C001DF9C (USBPORT_InitializeTT.c)
 *     USBPORT_GetTt @ 0x1C001E4EC (USBPORT_GetTt.c)
 *     USBPORT_TtFromBusContext @ 0x1C0036BCC (USBPORT_TtFromBusContext.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D4AC (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_ReferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // r15
  KSPIN_LOCK *v9; // r14
  KIRQL v10; // r13
  _QWORD *PoolWithTag; // rax
  unsigned int v12; // ebx
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  _QWORD *v19; // rcx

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
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x28uLL);
      v13[1] = a2;
      *(_DWORD *)v13 = 1383363652;
      v13[2] = a3;
      *((_DWORD *)v13 + 1) = v7;
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 761688692;
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)(v15 + 16) = a3;
        *(_QWORD *)(v15 + 24) = v7;
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 828797556;
          *(_QWORD *)(v17 + 8) = 0LL;
          *(_QWORD *)(v17 + 16) = v13;
          *(_QWORD *)(v17 + 24) = 0LL;
        }
      }
      v18 = v13 + 3;
      v19 = *(_QWORD **)(a2 + 56);
      if ( *v19 != a2 + 48 )
        __fastfail(3u);
      *v18 = a2 + 48;
      v18[1] = v19;
      *v19 = v18;
      *(_QWORD *)(a2 + 56) = v18;
    }
    else
    {
      v12 = -1073741670;
    }
  }
  KeReleaseSpinLock(v9, v10);
  return v12;
}
