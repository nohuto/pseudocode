/*
 * XREFs of USBPORT_RootHub_Endpoint1_Peek @ 0x1C00090C0
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1C0009368 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C0009614 (USBPORT_GetRootHubPdoExt.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1_Peek(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  int v6; // r12d
  ULONG_PTR v7; // rdi
  KIRQL v8; // cl
  __int64 RootHubPdoExt; // rax
  __int64 v10; // rbp
  unsigned int v11; // esi
  unsigned int *v12; // rbx
  unsigned int v13; // ebx
  int RootHubPortStatus; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned int *v22; // [rsp+98h] [rbp+20h]

  v22 = a4;
  v6 = 1;
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2336));
  if ( (*(_DWORD *)(v7 + 1332) & 2) != 0 || (*(_DWORD *)(v7 + 1328) & 0x10) != 0 || (*(_DWORD *)(v7 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2336), v8);
    return 1LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2336), v8);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v10 = RootHubPdoExt;
  if ( !RootHubPdoExt )
    return 1LL;
  v11 = (*(unsigned __int8 *)(*(_QWORD *)(RootHubPdoExt + 1064) + 2LL) >> 3) + 1;
  if ( !a3 )
    return 2;
  v12 = v22;
  if ( *v22 < v11 )
    return 2;
  memset(a3, 0, *v22);
  if ( (*(_DWORD *)(v7 + 1332) & 2) != 0 )
    goto LABEL_27;
  if ( *(_BYTE *)(*(_QWORD *)(v10 + 1064) + 2LL) )
  {
    v13 = 1;
    while ( 1 )
    {
      RootHubPortStatus = USBPORT_GetRootHubPortStatus(v7, (unsigned __int16)v13, &v21);
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 829124709;
        *(_QWORD *)(v16 + 8) = v21;
        *(_QWORD *)(v16 + 24) = v13;
        *(_QWORD *)(v16 + 16) = RootHubPortStatus;
      }
      if ( RootHubPortStatus )
        return 2;
      if ( (v21 & 0x10000) != 0
        || (v21 & 0x20000) != 0
        || (v21 & 0x40000) != 0
        || (v21 & 0x80000) != 0
        || (v21 & 0x100000) != 0 )
      {
        a3[(unsigned __int64)v13 >> 5] |= 1 << (v13 & 0x1F);
        v6 = 0;
      }
      if ( v13++ >= *(unsigned __int8 *)(*(_QWORD *)(v10 + 1064) + 2LL) )
      {
        v12 = v22;
        break;
      }
    }
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v7 + 1096) + 328LL))(*(_QWORD *)(v7 + 1088), v20) )
  {
    if ( (v20[0] & 0x10000) != 0 || (v20[0] & 0x20000) != 0 )
    {
      *a3 |= 1u;
      v6 = 0;
    }
    else if ( v6 )
    {
      goto LABEL_27;
    }
    *v12 = v11;
LABEL_27:
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_QWORD *)(v18 + 16) = *v12;
      *(_QWORD *)(v18 + 24) = v6;
      *(_DWORD *)v18 = 845901925;
      *(_QWORD *)(v18 + 8) = a3;
    }
    return (unsigned int)v6;
  }
  return 2;
}
