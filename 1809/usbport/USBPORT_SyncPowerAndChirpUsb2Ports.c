/*
 * XREFs of USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002754
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C0002684 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_Wait @ 0x1C0008B68 (USBPORT_Wait.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00095CC (USBPORT_FindCompanionControllers.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000D100 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_SyncPowerAndChirpUsb2Ports(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rdx
  __int64 v5; // r13
  __int64 v6; // rcx
  int v7; // r12d
  unsigned __int16 v8; // di
  int RootHubPortStatus; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // ebx
  unsigned int *CompanionControllers; // rax
  __int64 v15; // rcx
  unsigned int *v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int16 v19; // bx
  signed __int32 v20; // edx
  __int64 v21; // r8
  signed __int32 v22; // edx
  __int64 v23; // rcx
  __int64 v25; // r9
  __int64 v26; // r8
  KIRQL v27; // bl
  KIRQL v28; // bl
  unsigned int v29; // r13d
  unsigned int v30; // esi
  _QWORD *v31; // rdi
  ULONG_PTR v32; // r14
  KIRQL v33; // al
  KSPIN_LOCK *v34; // rcx
  unsigned int v35; // eax
  unsigned __int16 v36; // bx
  unsigned int v37; // r12d
  int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rdx
  KIRQL v41; // bl
  __int64 v42; // r8
  unsigned int v43; // [rsp+20h] [rbp-78h]
  unsigned __int16 v44; // [rsp+20h] [rbp-78h]
  unsigned int v45; // [rsp+24h] [rbp-74h] BYREF
  int v46; // [rsp+28h] [rbp-70h]
  int v47; // [rsp+2Ch] [rbp-6Ch]
  int v48; // [rsp+34h] [rbp-64h]
  _QWORD *v49; // [rsp+38h] [rbp-60h]
  unsigned int *v50; // [rsp+40h] [rbp-58h]
  ULONG_PTR v51; // [rsp+48h] [rbp-50h]
  _DWORD v52[4]; // [rsp+50h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v51 = v1;
  v46 = 0;
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 555828035;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v3);
    return 5LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v3);
    (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), v52);
    v4 = *(_QWORD *)(a1 + 64);
    v5 = v52[0];
    v48 = v52[0];
    if ( *(_QWORD *)(v4 + 40) )
    {
      v6 = *(_QWORD *)(v4 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
      *(_DWORD *)v6 = 2003845955;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = v5;
    }
    v7 = 0;
    if ( (_DWORD)v5 )
    {
      v8 = 1;
      do
      {
        RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v8, &v45);
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
          v4 = *(_QWORD *)(v11 + 40) + 32LL * ((unsigned int)v10 & *(_DWORD *)(v11 + 32));
          *(_QWORD *)(v4 + 16) = (unsigned __int16)(v8 - 1);
          *(_DWORD *)v4 = 1131571299;
          *(_QWORD *)(v4 + 8) = 0LL;
          *(_QWORD *)(v4 + 24) = v45;
        }
        if ( !RootHubPortStatus )
        {
          v12 = v45;
          if ( (v45 & 0x100) == 0 )
          {
            v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v8);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v27);
            v12 = v45;
            ++v7;
          }
          if ( (v12 & 0x80000) != 0 )
          {
            v46 = 1;
            v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v8);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v28);
          }
        }
        ++v8;
      }
      while ( (unsigned __int16)(v8 - 1) < (unsigned int)v5 );
      if ( v7 )
        USBPORT_Wait(v10, 100LL);
      if ( v46 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    v13 = 0;
    LOBYTE(v4) = 1;
    v43 = 0;
    CompanionControllers = (unsigned int *)USBPORT_FindCompanionControllers(a1, v4);
    v50 = CompanionControllers;
    v16 = CompanionControllers;
    if ( CompanionControllers )
    {
      v29 = 0;
      v47 = 0;
      if ( *CompanionControllers )
      {
        v30 = 0;
        do
        {
          v31 = *(_QWORD **)&v16[2 * v29 + 2];
          v49 = v31;
          v32 = v31[8];
          USBPORT_AssertSig(v32);
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4696));
          v34 = (KSPIN_LOCK *)(v32 + 4696);
          if ( (*(_DWORD *)(v32 + 1676) & 6) != 0 )
          {
            KeReleaseSpinLock(v34, v33);
          }
          else
          {
            KeReleaseSpinLock(v34, v33);
            (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v32 + 1096) + 304LL))(*(_QWORD *)(v32 + 1088), v52);
            v35 = v52[0];
            if ( v46 )
              *(_DWORD *)(v32 + 1676) |= 0x20u;
            v36 = 0;
            if ( v35 )
            {
              v37 = v35;
              do
              {
                v44 = v36 + 1;
                v38 = USBPORT_GetRootHubPortStatus(v32, (unsigned __int16)(v36 + 1), &v45);
                v39 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v39 + 40) )
                {
                  v40 = *(_QWORD *)(v39 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
                  *(_DWORD *)v40 = 1114794083;
                  *(_QWORD *)(v40 + 8) = v31;
                  *(_QWORD *)(v40 + 16) = v36;
                  *(_QWORD *)(v40 + 24) = v45;
                }
                if ( !v38 && (v45 & 0x100) == 0 )
                {
                  v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4704));
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v32 + 1096) + 344LL))(
                    *(_QWORD *)(v32 + 1088),
                    v44);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v32 + 4704), v41);
                  v31 = v49;
                  ++v30;
                }
                v36 = v44;
              }
              while ( v44 < v37 );
              v16 = v50;
              v29 = v47;
              v43 = v30;
            }
          }
          ObfDereferenceObject(v31);
          v47 = ++v29;
        }
        while ( v29 < *v16 );
        v1 = v51;
        v13 = v43;
      }
      ExFreePoolWithTag(v16, 0x70627375u);
      LODWORD(v5) = v48;
    }
    if ( v13 )
    {
      v42 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v42 + 40) )
      {
        v15 = *(_QWORD *)(v42 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
        *(_DWORD *)v15 = 1098016867;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = v13;
      }
      USBPORT_Wait(v15, 100LL);
    }
    else
    {
      USBPORT_Wait(v15, 50LL);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 1886546019;
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
    }
    v19 = 0;
    while ( v19 < (unsigned int)v5 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
        break;
      v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
      v21 = *(_QWORD *)(a1 + 64);
      v22 = v20 + 1;
      if ( *(_QWORD *)(v21 + 40) )
      {
        v23 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_QWORD *)(v23 + 16) = v22;
        *(_DWORD *)v23 = 829581411;
        *(_QWORD *)(v23 + 24) = v19 + 1LL;
        *(_QWORD *)(v23 + 8) = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 616LL))(*(_QWORD *)(v1 + 1088), ++v19);
      _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
    }
    return 0LL;
  }
}
