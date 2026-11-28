/*
 * XREFs of USBPORT_RootHub_Endpoint1_Peek @ 0x1C000C910
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000CCE4 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AA04 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000CBA0 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1_Peek(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v6; // r14d
  int v8; // ebx
  ULONG_PTR v9; // rsi
  KIRQL v10; // cl
  _DWORD *RootHubPdoExt; // rax
  _DWORD *v12; // r15
  unsigned int v13; // edi
  int RootHubPortStatus; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0;
  v6 = 1;
  v8 = 1;
  USBPORT_AssertSig(a2);
  v9 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v9);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2336));
  if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 || (*(_DWORD *)(v9 + 1328) & 0x10) != 0 || (*(_DWORD *)(v9 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
    RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
    v12 = RootHubPdoExt;
    if ( RootHubPdoExt )
    {
      v13 = (*(unsigned __int8 *)(*((_QWORD *)RootHubPdoExt + 133) + 2LL) >> 3) + 1;
      if ( a3 && *a4 >= v13 )
      {
        memset(a3, 0, *a4);
        if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 )
        {
LABEL_23:
          v17 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v17 + 40) )
          {
            v18 = *(_QWORD *)(v17 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
            *(_QWORD *)(v18 + 16) = *a4;
            *(_QWORD *)(v18 + 24) = v8;
            *(_DWORD *)v18 = 845901925;
            *(_QWORD *)(v18 + 8) = a3;
          }
          return (unsigned int)v8;
        }
        if ( *(_BYTE *)(*((_QWORD *)v12 + 133) + 2LL) )
        {
          do
          {
            v20 = 0;
            RootHubPortStatus = USBPORT_GetRootHubPortStatus(v9, (unsigned __int16)v6, &v20);
            v15 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v15 + 40) )
            {
              v16 = *(_QWORD *)(v15 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
              *(_DWORD *)v16 = 829124709;
              *(_QWORD *)(v16 + 8) = v20;
              *(_QWORD *)(v16 + 16) = RootHubPortStatus;
              *(_QWORD *)(v16 + 24) = v6;
            }
            if ( RootHubPortStatus )
              return 2;
            if ( (v20 & 0x10000) != 0
              || (v20 & 0x20000) != 0
              || (v20 & 0x40000) != 0
              || (v20 & 0x80000) != 0
              || (v20 & 0x100000) != 0 )
            {
              a3[(unsigned __int64)v6 >> 5] |= 1 << (v6 & 0x1F);
              v8 = 0;
            }
          }
          while ( v6++ < *(unsigned __int8 *)(*((_QWORD *)v12 + 133) + 2LL) );
        }
        if ( !(*(unsigned int (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v9 + 1096) + 328LL))(
                *(_QWORD *)(v9 + 1088),
                &v21) )
        {
          if ( (v21 & 0x10000) != 0 || (v21 & 0x20000) != 0 )
          {
            *a3 |= 1u;
            v8 = 0;
          }
          if ( !v8 )
            *a4 = v13;
          goto LABEL_23;
        }
      }
      return 2;
    }
  }
  return 1LL;
}
