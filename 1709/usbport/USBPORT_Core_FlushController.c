/*
 * XREFs of USBPORT_Core_FlushController @ 0x1C00068A0
 * Callers:
 *     USBPORT_SuspendController @ 0x1C0003688 (USBPORT_SuspendController.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C00061D0 (USBPORTBUSIF_SuspendRootHub.c)
 * Callees:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0006BD4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C001ACC0 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_iDereferenceEndpoint @ 0x1C002572C (USBPORT_iDereferenceEndpoint.c)
 */

__int64 **__fastcall USBPORT_Core_FlushController(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 **v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // r14
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 **v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 **result; // rax
  __int64 v18; // rdx
  __int64 *v19; // rdi
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 *v27; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v28; // [rsp+38h] [rbp-8h]
  char v29; // [rsp+70h] [rbp+30h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  USBPORT_AcquireEpListLock(a1, &v29);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 828793704;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 64);
  v28 = &v27;
  v6 = (__int64 **)(v1 + 4592);
  v27 = (__int64 *)&v27;
  v7 = *v6;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v8 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v8 = 1046897512;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = v7;
    *(_QWORD *)(v8 + 24) = v6;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    if ( v7 == (__int64 *)v6 )
      break;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 845570920;
      *(_QWORD *)(v10 + 8) = v7;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v11 = v7 + 73;
    if ( (int)USBPORT_iReferenceEndpoint(a1, (_DWORD)v7, (int)v7 + 584, (_DWORD)v7, 1667649605) >= 0 )
    {
      if ( (v7[4] & 2) != 0 )
      {
        v12 = *v11;
        *v11 = 0LL;
        USBPORT_iDereferenceEndpoint(a1, v12);
      }
      else
      {
        v13 = v7 + 43;
        if ( *((_DWORD *)v7 + 108) == 2 )
        {
          v14 = v28;
          if ( *v28 != (__int64 *)&v27 )
            __fastfail(3u);
          v7[44] = (__int64)v28;
          *v13 = (__int64)&v27;
          *v14 = v13;
          v28 = (__int64 **)(v7 + 43);
        }
        else
        {
          v15 = v27;
          if ( (__int64 **)v27[1] != &v27 )
            __fastfail(3u);
          *v13 = (__int64)v27;
          v7[44] = (__int64)&v27;
          v15[1] = (__int64)v13;
          v27 = v7 + 43;
        }
      }
    }
    v7 = (__int64 *)*v7;
  }
  if ( *(_QWORD *)(v9 + 40) )
  {
    v16 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v16 = 1013343080;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  while ( 1 )
  {
    LOBYTE(v9) = v29;
    USBPORT_ReleaseEpListLock(a1, v9);
    result = &v27;
    if ( v27 == (__int64 *)&v27 )
      break;
    USBPORT_AcquireEpListLock(a1, &v29);
    v19 = v27;
    if ( (__int64 **)v27[1] != &v27 || (v20 = (__int64 *)*v27, *(__int64 **)(*v27 + 8) != v27) )
      __fastfail(3u);
    LOBYTE(v18) = v29;
    v27 = (__int64 *)*v27;
    v20[1] = (__int64)&v27;
    USBPORT_ReleaseEpListLock(a1, v18);
    v21 = *(_QWORD *)(a1 + 64);
    v22 = v19 - 43;
    if ( *(_QWORD *)(v21 + 40) )
    {
      v23 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v23 = 862348136;
      *(_QWORD *)(v23 + 8) = v22;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)v22);
    if ( (unsigned int)USBPORT_SetGlobalEndpointStateAndWait(a1, v22, 5LL) != 7 )
    {
      USBPORT_Core_SyncAbortEndpoint(a1, (int)v22);
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 879125352;
        *(_QWORD *)(v25 + 8) = v22;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = 0LL;
      }
    }
    USBPORT_AcquireEpListLock(a1, &v29);
    v26 = v22[73];
    v22[73] = 0LL;
    v22[44] = 0LL;
    v22[43] = 0LL;
    USBPORT_iDereferenceEndpoint(a1, v26);
  }
  return result;
}
