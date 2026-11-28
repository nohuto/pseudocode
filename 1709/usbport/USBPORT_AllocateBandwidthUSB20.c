/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x1C001A794
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C001ACC0 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_UnLockUSB2bw @ 0x1C001D12C (USBPORT_UnLockUSB2bw.c)
 *     USBPORT_SelectOrdinal @ 0x1C001D18C (USBPORT_SelectOrdinal.c)
 *     USBPORT_Rebalance @ 0x1C001D204 (USBPORT_Rebalance.c)
 *     USB2LIB_GetCMASK @ 0x1C001D618 (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x1C001D63C (USB2LIB_GetSMASK.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001D66C (USB2LIB_AllocUsb2BusTime.c)
 *     USBPORT_LockUSB2bw @ 0x1C001DA08 (USBPORT_LockUSB2bw.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0025690 (USBPORT_DereferenceEndpoint.c)
 *     ConvertBtoHFrame @ 0x1C0026FF0 (ConvertBtoHFrame.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORT_AllocateBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r12
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  bool v11; // zf
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  unsigned int v23; // r9d
  unsigned __int8 v24; // di
  __int64 *v25; // rdx
  unsigned int v26; // r8d
  __int64 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rsi
  int v31; // edi
  char SMASK; // bl
  char CMASK; // al
  unsigned int v34; // edx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  char v40[4]; // [rsp+40h] [rbp-30h] BYREF
  int v41; // [rsp+44h] [rbp-2Ch] BYREF
  bool v42; // [rsp+48h] [rbp-28h] BYREF
  char v43; // [rsp+49h] [rbp-27h]
  bool v44; // [rsp+4Ah] [rbp-26h]
  int v45; // [rsp+4Ch] [rbp-24h]
  int v46; // [rsp+50h] [rbp-20h]
  __int64 v47; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v48; // [rsp+60h] [rbp-10h]
  char v49; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int8 v50; // [rsp+C0h] [rbp+50h]
  char v51; // [rsp+C8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v48 = &v47;
  v47 = (__int64)&v47;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  USBPORT_AcquireEpListLock(a1, &v49);
  v7 = (_QWORD *)(a2 + 568);
  v8 = USBPORT_iReferenceEndpoint(a1, a2, (int)a2 + 568, a2, 846549061);
  LOBYTE(v9) = v49;
  v10 = v8;
  USBPORT_ReleaseEpListLock(a1, v9);
  if ( (v10 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      USBPORT_DereferenceEndpoint(a1, *v7);
      return 0;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 )
    {
      *(_DWORD *)(a2 + 440) = 0;
      return 0;
    }
    USBPORT_LockUSB2bw(a1, a2);
    v11 = *(_DWORD *)(a2 + 444) == 3;
    v46 = *(unsigned __int8 *)(a2 + 430);
    v42 = v11;
    v12 = *(unsigned __int16 *)(a2 + 428);
    v13 = *(_DWORD *)(a2 + 432);
    v44 = *(_DWORD *)(a2 + 448) != 0;
    v45 = v12;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
          v43 = 2;
      }
      else
      {
        v43 = 1;
      }
    }
    else
    {
      v43 = 0;
    }
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0xF0uLL, 0x70627375u);
    v16 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0xF0uLL);
      LODWORD(v17) = 0;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v18 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v18 + 40) )
        {
          v19 = *(_QWORD *)(v18 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
          *(_DWORD *)v19 = 843199073;
          *(_QWORD *)(v19 + 8) = a2;
          *(_QWORD *)(v19 + 16) = 0LL;
          *(_QWORD *)(v19 + 24) = *(_QWORD *)(a2 + 64);
        }
        USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x54546368u);
        v17 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
      }
      v20 = *(_QWORD *)(a2 + 496);
      v21 = *(_QWORD *)(v2 + 5264);
      v41 = 30;
      v22 = USB2LIB_AllocUsb2BusTime(v21, v17, v20, (unsigned int)&v42, a2, (__int64)v16, (__int64)&v41);
      v23 = v41;
      v24 = v22;
      v50 = v22;
      if ( v41 )
      {
        v25 = v48;
        v26 = 0;
        do
        {
          v27 = (__int64 *)(v16[v26] + 360LL);
          if ( (__int64 *)*v25 != &v47 )
            __fastfail(3u);
          *(_QWORD *)(v16[v26] + 368LL) = v25;
          *v27 = (__int64)&v47;
          ++v26;
          *v25 = (__int64)v27;
          v25 = v27;
          v48 = v27;
        }
        while ( v26 < v23 );
      }
      ExFreePoolWithTag(v16, 0x70627375u);
      if ( v24 )
      {
        v30 = *(_QWORD *)(a2 + 496);
        LOBYTE(v28) = *(_BYTE *)(v30 + 47);
        LOBYTE(v29) = *(_BYTE *)(v30 + 46);
        ConvertBtoHFrame(v29, v28, v40, &v51);
        v31 = *(unsigned __int8 *)(v30 + 46);
        SMASK = USB2LIB_GetSMASK(v30);
        CMASK = USB2LIB_GetCMASK(v30);
        v34 = (unsigned __int16)*(_DWORD *)(v30 + 40);
        *(_BYTE *)(a2 + 430) = *(_BYTE *)(v30 + 44);
        *(_DWORD *)(a2 + 440) = v31;
        *(_BYTE *)(a2 + 484) = SMASK;
        *(_BYTE *)(a2 + 485) = CMASK;
        *(_DWORD *)(a2 + 436) = 8 * v34;
        if ( v34 >= 0x243 )
          *(_DWORD *)(a2 + 32) |= 0x80u;
        v24 = v50;
        v10 = 0;
      }
      else
      {
        v10 = -1073741823;
      }
      v35 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v35 + 40) )
      {
        v36 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_QWORD *)(v36 + 16) = &v47;
        *(_QWORD *)(v36 + 24) = v24;
        *(_DWORD *)v36 = 1112683105;
        *(_QWORD *)(v36 + 8) = 0LL;
      }
      USBPORT_Rebalance(a1, &v47);
      *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
      if ( (v10 & 0xC0000000) == 0xC0000000 )
        USBPORT_DereferenceEndpoint(a1, *v7);
    }
    else
    {
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 826421857;
        *(_QWORD *)(v38 + 8) = a2;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 0LL;
      }
      USBPORT_DereferenceEndpoint(a1, *v7);
      v10 = -1073741670;
    }
    USBPORT_UnLockUSB2bw(a1, a2);
  }
  return v10;
}
