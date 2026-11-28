/*
 * XREFs of USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0008AA4
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00068D0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C0009FA0 (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000CF50 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x1C0041F20 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_HalFreeCommonBufferToFreeList(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *v3; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r15
  _QWORD *v10; // rbx
  KIRQL v11; // al
  _QWORD *v12; // rcx
  KIRQL v13; // r8
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  unsigned int v16; // eax
  __int64 *v17; // rax
  _QWORD *v18; // rsi
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v6 = 1047356262;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(unsigned int *)(a2 + 24);
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 48);
    v2 = *(_QWORD *)(a1 + 64);
  }
  USBPORT_AssertSig(v2);
  if ( *(_DWORD *)(a2 + 24) >= *(_DWORD *)(v2 + 2288) )
  {
    v7 = 2256LL;
    v8 = 2280LL;
    v9 = 2284LL;
  }
  else
  {
    v7 = 2240LL;
    v8 = 2272LL;
    v9 = 2276LL;
  }
  v10 = (_QWORD *)(v2 + v7);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2296));
  v12 = (_QWORD *)*v10;
  v13 = v11;
  if ( (_QWORD *)*v10 == v10 )
  {
LABEL_6:
    v14 = (_QWORD *)v10[1];
    v15 = (_QWORD *)(a2 + 8);
    if ( (_QWORD *)*v14 != v10 )
      goto LABEL_23;
    *v15 = v10;
    *(_QWORD *)(a2 + 16) = v14;
    *v14 = v15;
    v10[1] = v15;
  }
  else
  {
    while ( *(_DWORD *)(a2 + 24) > *((_DWORD *)v12 + 4) )
    {
      v12 = (_QWORD *)*v12;
      if ( v12 == v10 )
        goto LABEL_6;
    }
    v17 = (__int64 *)v12[1];
    v18 = (_QWORD *)(a2 + 8);
    v19 = *v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
      goto LABEL_23;
    *v18 = v19;
    v18[1] = v17;
    *(_QWORD *)(v19 + 8) = v18;
    *v17 = (__int64)v18;
  }
  v16 = *(_DWORD *)(v2 + v8);
  if ( v16 < *(_DWORD *)(v2 + v9) )
  {
    *(_DWORD *)(v2 + v8) = v16 + 1;
    goto LABEL_10;
  }
  v20 = (_QWORD *)*v10;
  if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v21 = *v20, *(_QWORD **)(*v20 + 8LL) != v20) )
LABEL_23:
    __fastfail(3u);
  *v10 = v21;
  v3 = v20 - 1;
  *(_QWORD *)(v21 + 8) = v10;
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2296), v13);
  if ( v3 )
    USBPORT_HalFreeCommonBuffer(a1, v3);
}
