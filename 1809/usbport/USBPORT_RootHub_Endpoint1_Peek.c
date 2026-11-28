/*
 * XREFs of USBPORT_RootHub_Endpoint1_Peek @ 0x1C000CE84
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AF48 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000D100 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1_Peek(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  int v7; // ebx
  ULONG_PTR v8; // rdi
  KIRQL v9; // cl
  _DWORD *RootHubPdoExt; // rax
  _DWORD *v11; // r15
  unsigned int v12; // ebp
  unsigned int v13; // esi
  int RootHubPortStatus; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+68h] [rbp+10h] BYREF

  v7 = 1;
  USBPORT_AssertSig(a2);
  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2336));
  if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 || (*(_DWORD *)(v8 + 1328) & 0x10) != 0 || (*(_DWORD *)(v8 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2336), v9);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2336), v9);
    RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
    v11 = RootHubPdoExt;
    if ( RootHubPdoExt )
    {
      v12 = (*(unsigned __int8 *)(*((_QWORD *)RootHubPdoExt + 133) + 2LL) >> 3) + 1;
      if ( a3 && *a4 >= v12 )
      {
        memset(a3, 0, *a4);
        if ( (*(_DWORD *)(v8 + 1332) & 2) != 0 )
        {
LABEL_24:
          v17 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v17 + 40) )
          {
            v18 = *(_QWORD *)(v17 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
            *(_QWORD *)(v18 + 16) = *a4;
            *(_QWORD *)(v18 + 24) = v7;
            *(_DWORD *)v18 = 845901925;
            *(_QWORD *)(v18 + 8) = a3;
          }
          return (unsigned int)v7;
        }
        if ( *(_BYTE *)(*((_QWORD *)v11 + 133) + 2LL) )
        {
          v13 = 1;
          do
          {
            RootHubPortStatus = USBPORT_GetRootHubPortStatus(v8, (unsigned __int16)v13, &v20);
            v15 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v15 + 40) )
            {
              v16 = *(_QWORD *)(v15 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
              *(_DWORD *)v16 = 829124709;
              *(_QWORD *)(v16 + 8) = v20;
              *(_QWORD *)(v16 + 16) = RootHubPortStatus;
              *(_QWORD *)(v16 + 24) = v13;
            }
            if ( RootHubPortStatus )
              return 2;
            if ( (v20 & 0x10000) != 0
              || (v20 & 0x20000) != 0
              || (v20 & 0x40000) != 0
              || (v20 & 0x80000) != 0
              || (v20 & 0x100000) != 0 )
            {
              a3[(unsigned __int64)v13 >> 5] |= 1 << (v13 & 0x1F);
              v7 = 0;
            }
          }
          while ( v13++ < *(unsigned __int8 *)(*((_QWORD *)v11 + 133) + 2LL) );
        }
        if ( !(*(unsigned int (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v8 + 1096) + 328LL))(
                *(_QWORD *)(v8 + 1088),
                &v21) )
        {
          if ( (v21 & 0x10000) != 0 || (v21 & 0x20000) != 0 )
          {
            *a3 |= 1u;
            v7 = 0;
          }
          if ( !v7 )
            *a4 = v12;
          goto LABEL_24;
        }
      }
      return 2;
    }
  }
  return 1LL;
}
