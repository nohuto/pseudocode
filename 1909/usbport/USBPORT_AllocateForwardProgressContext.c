/*
 * XREFs of USBPORT_AllocateForwardProgressContext @ 0x1C003D200
 * Callers:
 *     USBPORT_IoctlNotifyForwardProgress @ 0x1C003FDD4 (USBPORT_IoctlNotifyForwardProgress.c)
 * Callees:
 *     USBPORT_FreeEndpointForwardProgressContext @ 0x1C0006A78 (USBPORT_FreeEndpointForwardProgressContext.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_AllocateEndpointForwardProgressContext @ 0x1C003CFB4 (USBPORT_AllocateEndpointForwardProgressContext.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003E228 (USBPORT_ValidatePipeHandle.c)
 */

__int64 __fastcall USBPORT_AllocateForwardProgressContext(__int64 a1, __int64 a2)
{
  int EndpointForwardProgressContext; // ebx
  ULONG_PTR v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // esi
  int v10; // esi
  ULONG_PTR v11; // rax
  unsigned int v12; // esi
  ULONG_PTR v13; // rax
  ULONG_PTR v14; // rax
  unsigned int i; // esi
  ULONG_PTR v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx

  EndpointForwardProgressContext = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v5 = *(_QWORD *)(a2 + 8);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x48766544u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1986284364;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  v8 = *(_DWORD *)(a2 + 16);
  if ( v8 > 0x80000 || v8 && *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v5 + 104)) + 696) )
  {
LABEL_4:
    EndpointForwardProgressContext = -1073741808;
    goto LABEL_22;
  }
  v9 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    while ( (unsigned __int8)USBPORT_ValidatePipeHandle(v5, *(_QWORD *)(a2 + 16LL * v9 + 24))
         && (unsigned int)(*(_DWORD *)(a2 + 16 * (v9 + 2LL)) - 1) <= 0x7FFFF
         && !*(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * v9 + 24) + 24LL)) + 696) )
    {
      if ( ++v9 >= *(_DWORD *)(a2 + 20) )
        goto LABEL_12;
    }
    goto LABEL_4;
  }
LABEL_12:
  v10 = *(_DWORD *)(a2 + 16);
  if ( !v10
    || (v11 = USBPORT_EndpointFromHandle(*(_QWORD *)(v5 + 104)),
        EndpointForwardProgressContext = USBPORT_AllocateEndpointForwardProgressContext(a1, v11, v10),
        EndpointForwardProgressContext >= 0) )
  {
    v12 = 0;
    if ( *(_DWORD *)(a2 + 20) )
    {
      while ( 1 )
      {
        v13 = USBPORT_EndpointFromHandle(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * v12 + 24) + 24LL));
        EndpointForwardProgressContext = USBPORT_AllocateEndpointForwardProgressContext(
                                           a1,
                                           v13,
                                           *(_DWORD *)(a2 + 16 * (v12 + 2LL)));
        if ( EndpointForwardProgressContext < 0 )
          break;
        if ( ++v12 >= *(_DWORD *)(a2 + 20) )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( EndpointForwardProgressContext >= 0 )
        goto LABEL_22;
    }
  }
  if ( *(_DWORD *)(a2 + 16) )
  {
    v14 = USBPORT_EndpointFromHandle(*(_QWORD *)(v5 + 104));
    USBPORT_FreeEndpointForwardProgressContext(v14);
  }
  for ( i = 0; i < *(_DWORD *)(a2 + 20); ++i )
  {
    v16 = USBPORT_EndpointFromHandle(*(_QWORD *)(*(_QWORD *)(a2 + 16LL * i + 24) + 24LL));
    USBPORT_FreeEndpointForwardProgressContext(v16);
  }
LABEL_22:
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 1986284373;
    *(_QWORD *)(v18 + 8) = v5;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v17 + 1576), 16, 1, 0);
  return (unsigned int)EndpointForwardProgressContext;
}
