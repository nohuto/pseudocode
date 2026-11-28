/*
 * XREFs of USBPORT_RootHub_StandardCommand @ 0x1C0008E9C
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000EC30 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     MPf_SetWakeOnConnect @ 0x1C0007920 (MPf_SetWakeOnConnect.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x1C000A9F0 (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AA04 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 */

__int64 __fastcall USBPORT_RootHub_StandardCommand(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  _QWORD *v4; // r14
  unsigned int v9; // ebp
  const void *v10; // rdi
  _QWORD *RootHubPdoExt; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // edx
  char v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  KSPIN_LOCK *v22; // rdi
  KIRQL v23; // al
  __int64 v24; // rdx
  KIRQL v25; // bl
  __int16 v27; // ax
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // eax
  BOOL v31; // esi
  __int64 v32; // r8
  __int64 v33; // rdx

  v4 = *(_QWORD **)(a1 + 64);
  v9 = 2;
  v10 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v4);
  RootHubPdoExt = (_QWORD *)USBPORT_GetRootHubPdoExt(a1);
  v13 = *(_QWORD *)(a1 + 64);
  v14 = RootHubPdoExt;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1296257906;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  switch ( *(_BYTE *)(a2 + 1) )
  {
    case 0:
      if ( *a4 >= 2 && !*(_WORD *)(a2 + 2) && *(_WORD *)(a2 + 6) == 2 && !*(_WORD *)(a2 + 4) && *(char *)a2 < 0 )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD *))(v4[137] + 312LL))(
                v4[136],
                a3,
                v12,
                RootHubPdoExt);
        *a4 = 2;
        return (unsigned int)USBPORT_MiniportStatus_TO_RHStatus(v30);
      }
      return v9;
    case 1:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v22 = v4 + 588;
      v23 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
      v24 = 0LL;
LABEL_25:
      v25 = v23;
      v9 = MPf_SetWakeOnConnect((__int64)v4, v24);
      KeReleaseSpinLock(v22, v25);
      return v9;
    case 3:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v22 = v4 + 588;
      v23 = KeAcquireSpinLockRaiseToDpc(v4 + 588);
      v24 = 1LL;
      goto LABEL_25;
    case 5:
      if ( *(_WORD *)(a2 + 4) )
        return v9;
      if ( *(_WORD *)(a2 + 6) )
        return v9;
      if ( *(char *)a2 < 0 )
        return v9;
      v9 = 0;
      *(_WORD *)(RootHubPdoExt[128] + 4LL) = *(unsigned __int8 *)(a2 + 2);
      v33 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v33 + 40) )
        return v9;
      v29 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v29 = 1145131890;
      *(_QWORD *)(v29 + 8) = 0LL;
      goto LABEL_35;
    case 6:
      v16 = 0;
      v17 = *(_BYTE *)(a2 + 2);
      if ( *(_BYTE *)(a2 + 3) == 1 )
      {
        if ( !v17 && *(char *)a2 < 0 )
        {
          v32 = *(_QWORD *)(a1 + 64);
          v10 = (const void *)RootHubPdoExt[131];
          v16 = 18;
          if ( *(_QWORD *)(v32 + 40) )
          {
            v19 = *(_QWORD *)(v32 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
            *(_DWORD *)v19 = 1396983666;
            *(_QWORD *)(v19 + 16) = 18LL;
            goto LABEL_14;
          }
        }
      }
      else if ( *(_BYTE *)(a2 + 3) == 2 && !v17 && *(char *)a2 < 0 )
      {
        v18 = *(_QWORD *)(a1 + 64);
        v16 = 25;
        v10 = (const void *)RootHubPdoExt[132];
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v19 = 1396918130;
          *(_QWORD *)(v19 + 16) = 25LL;
LABEL_14:
          *(_QWORD *)(v19 + 24) = 0LL;
          *(_QWORD *)(v19 + 8) = v10;
        }
      }
      if ( v10 )
      {
        v20 = *a4;
        if ( *a4 >= v16 )
          v20 = v16;
        v21 = v20;
        memmove(a3, v10, v20);
        *a4 = v21;
        return 0;
      }
      return v9;
  }
  if ( *(_BYTE *)(a2 + 1) != 8 )
  {
    if ( *(_BYTE *)(a2 + 1) != 9 )
      return v9;
    if ( *(_WORD *)(a2 + 4) )
      return v9;
    if ( *(_WORD *)(a2 + 6) )
      return v9;
    if ( *(char *)a2 < 0 )
      return v9;
    v27 = *(_WORD *)(a2 + 2);
    if ( v27 != 35 )
    {
      if ( v27 )
        return v9;
    }
    v9 = 0;
    *((_BYTE *)v14 + 1040) = *(_BYTE *)(a2 + 2);
    v28 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)(v28 + 40) )
      return v9;
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 1128616818;
    *(_QWORD *)(v29 + 8) = *((unsigned __int8 *)v14 + 1040);
LABEL_35:
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
    return v9;
  }
  if ( !*(_WORD *)(a2 + 2) && !*(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 6) == 1 && *(char *)a2 < 0 )
  {
    v31 = *a4 != 0;
    memmove(a3, RootHubPdoExt + 130, *a4 != 0);
    *a4 = v31;
    return 0;
  }
  return v9;
}
