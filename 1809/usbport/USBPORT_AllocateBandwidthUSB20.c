/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x1C000C79C
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x1C000A610 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000DC7C (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001E5E8 (USB2LIB_AllocUsb2BusTime.c)
 *     USBPORT_Rebalance @ 0x1C0021138 (USBPORT_Rebalance.c)
 *     USB2LIB_GetSMASK @ 0x1C0021C30 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C0021C94 (USB2LIB_GetCMASK.c)
 *     ConvertBtoHFrame @ 0x1C0021CEC (ConvertBtoHFrame.c)
 *     USBPORT_LockUSB2bw @ 0x1C0021EC4 (USBPORT_LockUSB2bw.c)
 *     USBPORT_SelectOrdinal @ 0x1C0022284 (USBPORT_SelectOrdinal.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C00222FC (USBPORT_UnLockUSB2bw.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r12
  unsigned int v8; // ebx
  bool v9; // zf
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rbx
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int8 v19; // al
  unsigned int v20; // r10d
  unsigned __int8 v21; // di
  __int64 v22; // rsi
  int v23; // r14d
  char SMASK; // bl
  char CMASK; // al
  unsigned int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // r8
  unsigned int v33; // r9d
  __int64 *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  bool v37; // [rsp+40h] [rbp-28h] BYREF
  char v38; // [rsp+41h] [rbp-27h]
  bool v39; // [rsp+42h] [rbp-26h]
  int v40; // [rsp+44h] [rbp-24h]
  int v41; // [rsp+48h] [rbp-20h]
  __int64 v42; // [rsp+50h] [rbp-18h] BYREF
  __int64 *v43; // [rsp+58h] [rbp-10h]
  unsigned __int8 v44; // [rsp+B0h] [rbp+48h]
  char v45; // [rsp+B8h] [rbp+50h] BYREF
  char v46; // [rsp+C0h] [rbp+58h] BYREF
  int v47; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  USBPORT_AssertSig(a2);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v43 = &v42;
  v42 = (__int64)&v42;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = (_QWORD *)(a2 + 568);
  v8 = USBPORT_ReferenceEndpoint(a1, a2, (_QWORD *)(a2 + 568), a2, 846549061);
  if ( (v8 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      USBPORT_DereferenceEndpoint(a1, *v7);
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) > 1 )
      {
        USBPORT_LockUSB2bw(a1, a2);
        v9 = *(_DWORD *)(a2 + 444) == 3;
        v41 = *(unsigned __int8 *)(a2 + 430);
        v37 = v9;
        v10 = *(unsigned __int16 *)(a2 + 428);
        v11 = *(_DWORD *)(a2 + 432);
        v39 = *(_DWORD *)(a2 + 448) != 0;
        v40 = v10;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
              v38 = 2;
          }
          else
          {
            v38 = 1;
          }
        }
        else
        {
          v38 = 0;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0xF0uLL, 0x70627375u);
        v14 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0xF0uLL);
          v15 = *(_QWORD *)(a2 + 64);
          LODWORD(v16) = 0;
          if ( v15 )
          {
            v30 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v30 + 40) )
            {
              v31 = *(_QWORD *)(v30 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
              *(_DWORD *)v31 = 843199073;
              *(_QWORD *)(v31 + 8) = a2;
              *(_QWORD *)(v31 + 16) = 0LL;
              *(_QWORD *)(v31 + 24) = *(_QWORD *)(a2 + 64);
              v15 = *(_QWORD *)(a2 + 64);
            }
            USBPORT_AssertSig(v15);
            v16 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
          }
          v17 = *(_QWORD *)(a2 + 496);
          v18 = *(_QWORD *)(v2 + 5264);
          v47 = 30;
          v19 = USB2LIB_AllocUsb2BusTime(v18, v16, v17, (unsigned int)&v37, a2, (__int64)v14, (__int64)&v47);
          v20 = v47;
          v21 = v19;
          v44 = v19;
          if ( v47 )
          {
            v32 = v43;
            v33 = 0;
            do
            {
              v34 = (__int64 *)(v14[v33] + 360LL);
              if ( (__int64 *)*v32 != &v42 )
                __fastfail(3u);
              *(_QWORD *)(v14[v33] + 368LL) = v32;
              *v34 = (__int64)&v42;
              ++v33;
              *v32 = (__int64)v34;
              v32 = v34;
              v43 = v34;
            }
            while ( v33 < v20 );
          }
          ExFreePoolWithTag(v14, 0x70627375u);
          if ( v21 )
          {
            v22 = *(_QWORD *)(a2 + 496);
            v23 = *(_DWORD *)(v22 + 44);
            ConvertBtoHFrame(HIWORD(v23), (unsigned int)(v23 >> 24), &v46, &v45);
            SMASK = USB2LIB_GetSMASK(v22);
            CMASK = USB2LIB_GetCMASK(v22);
            v26 = (unsigned __int16)*(_DWORD *)(v22 + 40);
            *(_BYTE *)(a2 + 485) = CMASK;
            *(_BYTE *)(a2 + 430) = v23;
            *(_DWORD *)(a2 + 440) = BYTE2(v23);
            *(_BYTE *)(a2 + 484) = SMASK;
            *(_DWORD *)(a2 + 436) = 8 * v26;
            if ( v26 >= 0x243 )
              *(_DWORD *)(a2 + 32) |= 0x80u;
            v21 = v44;
            v8 = 0;
          }
          else
          {
            v8 = -1073741823;
          }
          v27 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v27 + 40) )
          {
            v28 = *(_QWORD *)(v27 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
            *(_QWORD *)(v28 + 16) = &v42;
            *(_QWORD *)(v28 + 24) = v21;
            *(_DWORD *)v28 = 1112683105;
            *(_QWORD *)(v28 + 8) = 0LL;
          }
          USBPORT_Rebalance(a1, &v42);
          *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
          if ( (v8 & 0xC0000000) == 0xC0000000 )
            USBPORT_DereferenceEndpoint(a1, *v7);
        }
        else
        {
          v35 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v35 + 40) )
          {
            v36 = *(_QWORD *)(v35 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
            *(_DWORD *)v36 = 826421857;
            *(_QWORD *)(v36 + 8) = a2;
            *(_QWORD *)(v36 + 16) = 0LL;
            *(_QWORD *)(v36 + 24) = 0LL;
          }
          USBPORT_DereferenceEndpoint(a1, *v7);
          v8 = -1073741670;
        }
        USBPORT_UnLockUSB2bw(a1, a2);
        return v8;
      }
      *(_DWORD *)(a2 + 440) = 0;
    }
    return 0;
  }
  return v8;
}
