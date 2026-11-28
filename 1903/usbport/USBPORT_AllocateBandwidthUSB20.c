/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x1C000C244
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000CF50 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x1C000A1F0 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D728 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001E660 (USB2LIB_AllocUsb2BusTime.c)
 *     USBPORT_Rebalance @ 0x1C0021188 (USBPORT_Rebalance.c)
 *     USB2LIB_GetSMASK @ 0x1C0021CE0 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C0021D44 (USB2LIB_GetCMASK.c)
 *     ConvertBtoHFrame @ 0x1C0021D98 (ConvertBtoHFrame.c)
 *     USBPORT_LockUSB2bw @ 0x1C0021F74 (USBPORT_LockUSB2bw.c)
 *     USBPORT_SelectOrdinal @ 0x1C0022334 (USBPORT_SelectOrdinal.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C00223AC (USBPORT_UnLockUSB2bw.c)
 *     memset @ 0x1C0022E80 (memset.c)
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
  unsigned __int8 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  int v25; // esi
  char SMASK; // bl
  char CMASK; // al
  unsigned int v28; // edx
  char v29; // cl
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // r8
  unsigned int v36; // r9d
  __int64 *v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // [rsp+40h] [rbp-20h] BYREF
  int v41; // [rsp+48h] [rbp-18h]
  __int64 v42; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v43; // [rsp+58h] [rbp-8h]
  char v44; // [rsp+A0h] [rbp+40h] BYREF
  char v45; // [rsp+A8h] [rbp+48h] BYREF
  int v46; // [rsp+B0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v42 = 0LL;
  v43 = 0LL;
  v40 = 0LL;
  v41 = 0;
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
        if ( v9 )
          LOBYTE(v40) = 1;
        v10 = *(unsigned __int16 *)(a2 + 428);
        v11 = *(_DWORD *)(a2 + 432);
        BYTE2(v40) = *(_DWORD *)(a2 + 448) != 0;
        HIDWORD(v40) = v10;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
              BYTE1(v40) = 2;
          }
          else
          {
            BYTE1(v40) = 1;
          }
        }
        else
        {
          BYTE1(v40) = 0;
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
            v33 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v33 + 40) )
            {
              v34 = *(_QWORD *)(v33 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
              *(_DWORD *)v34 = 843199073;
              *(_QWORD *)(v34 + 8) = a2;
              *(_QWORD *)(v34 + 16) = 0LL;
              *(_QWORD *)(v34 + 24) = *(_QWORD *)(a2 + 64);
              v15 = *(_QWORD *)(a2 + 64);
            }
            USBPORT_AssertSig(v15);
            v16 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
          }
          v17 = *(_QWORD *)(a2 + 496);
          v18 = *(_QWORD *)(v2 + 5264);
          v46 = 30;
          v19 = USB2LIB_AllocUsb2BusTime(v18, v16, v17, (unsigned int)&v40, a2, (__int64)v14, (__int64)&v46);
          v20 = v46;
          v21 = v19;
          if ( v46 )
          {
            v35 = v43;
            v36 = 0;
            do
            {
              v37 = (__int64 *)(v14[v36] + 360LL);
              if ( (__int64 *)*v35 != &v42 )
                __fastfail(3u);
              *(_QWORD *)(v14[v36] + 368LL) = v35;
              *v37 = (__int64)&v42;
              ++v36;
              *v35 = (__int64)v37;
              v35 = v37;
              v43 = v37;
            }
            while ( v36 < v20 );
          }
          ExFreePoolWithTag(v14, 0x70627375u);
          if ( v21 )
          {
            v24 = *(_QWORD *)(a2 + 496);
            v25 = *(unsigned __int8 *)(v24 + 46);
            LOBYTE(v22) = *(_BYTE *)(v24 + 47);
            LOBYTE(v23) = *(_BYTE *)(v24 + 46);
            ConvertBtoHFrame(v23, v22, &v45, &v44);
            SMASK = USB2LIB_GetSMASK(v24);
            CMASK = USB2LIB_GetCMASK(v24);
            v28 = (unsigned __int16)*(_DWORD *)(v24 + 40);
            v29 = *(_BYTE *)(v24 + 44);
            *(_BYTE *)(a2 + 485) = CMASK;
            *(_BYTE *)(a2 + 430) = v29;
            *(_DWORD *)(a2 + 440) = v25;
            *(_BYTE *)(a2 + 484) = SMASK;
            *(_DWORD *)(a2 + 436) = 8 * v28;
            if ( v28 >= 0x243 )
              *(_DWORD *)(a2 + 32) |= 0x80u;
            v8 = 0;
          }
          else
          {
            v8 = -1073741823;
          }
          v30 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_QWORD *)(v31 + 16) = &v42;
            *(_QWORD *)(v31 + 24) = v21;
            *(_DWORD *)v31 = 1112683105;
            *(_QWORD *)(v31 + 8) = 0LL;
          }
          USBPORT_Rebalance(a1, &v42);
          *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
          if ( (v8 & 0xC0000000) == 0xC0000000 )
            USBPORT_DereferenceEndpoint(a1, *v7);
        }
        else
        {
          v38 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v38 + 40) )
          {
            v39 = *(_QWORD *)(v38 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
            *(_DWORD *)v39 = 826421857;
            *(_QWORD *)(v39 + 8) = a2;
            *(_QWORD *)(v39 + 16) = 0LL;
            *(_QWORD *)(v39 + 24) = 0LL;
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
