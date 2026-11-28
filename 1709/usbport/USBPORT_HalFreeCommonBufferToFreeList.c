/*
 * XREFs of USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001EA2C
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C0005184 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C001B220 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x1C003F0B0 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_HalFreeCommonBufferToFreeList(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbp
  __int64 v4; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r12
  _QWORD *v11; // rbx
  KIRQL v12; // al
  _QWORD *v13; // rcx
  KIRQL v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  __int64 *v17; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  unsigned int v20; // eax
  _QWORD *v21; // rax
  __int64 v22; // rcx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v6 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v6 = 1047356262;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(unsigned int *)(a2 + 24);
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 48);
  }
  v7 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  if ( *(_DWORD *)(a2 + 24) >= *(_DWORD *)(v7 + 2288) )
  {
    v8 = 2256LL;
    v9 = 2280LL;
    v10 = 2284LL;
  }
  else
  {
    v8 = 2240LL;
    v9 = 2272LL;
    v10 = 2276LL;
  }
  v11 = (_QWORD *)(v8 + v7);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2296));
  v13 = (_QWORD *)*v11;
  v14 = v12;
  if ( (_QWORD *)*v11 == v11 )
  {
LABEL_9:
    v15 = (_QWORD *)v11[1];
    v16 = (_QWORD *)(a2 + 8);
    if ( (_QWORD *)*v15 != v11 )
      __fastfail(3u);
    *v16 = v11;
    v16[1] = v15;
    *v15 = v16;
    v11[1] = v16;
  }
  else
  {
    while ( *(_DWORD *)(a2 + 24) > *((_DWORD *)v13 + 4) )
    {
      v13 = (_QWORD *)*v13;
      if ( v13 == v11 )
        goto LABEL_9;
    }
    v17 = (__int64 *)v13[1];
    v18 = (_QWORD *)(a2 + 8);
    v19 = *v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
      __fastfail(3u);
    *v18 = v19;
    v18[1] = v17;
    *(_QWORD *)(v19 + 8) = v18;
    *v17 = (__int64)v18;
  }
  v20 = *(_DWORD *)(v9 + v7);
  if ( v20 < *(_DWORD *)(v10 + v7) )
  {
    *(_DWORD *)(v9 + v7) = v20 + 1;
  }
  else
  {
    v21 = (_QWORD *)*v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v22 = *v21, *(_QWORD **)(*v21 + 8LL) != v21) )
      __fastfail(3u);
    *v11 = v22;
    v3 = v21 - 1;
    *(_QWORD *)(v22 + 8) = v11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2296), v14);
  if ( v3 )
    USBPORT_HalFreeCommonBuffer(a1, v3);
}
