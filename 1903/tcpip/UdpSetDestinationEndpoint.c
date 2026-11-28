/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C00C05C8
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A8A4 (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C014EEF0 (UDPConnectRedirectCallback.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C00411AC (InetQueryPathInfoAf.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C00C09BC (InetChecksumPseudoHeaderAf.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00C0A04 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetValidateLocalAddressAf @ 0x1C00C0B40 (InetValidateLocalAddressAf.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rsi
  KSPIN_LOCK v9; // rdx
  KSPIN_LOCK v10; // r12
  KSPIN_LOCK v11; // r14
  int v12; // eax
  KSPIN_LOCK v13; // rcx
  __int16 v14; // ax
  unsigned int v15; // eax
  bool v16; // zf
  int v17; // ecx
  __int16 v18; // ax
  __int64 v19; // rcx
  unsigned int v20; // eax
  KSPIN_LOCK v21; // rcx
  unsigned int v22; // eax
  KSPIN_LOCK v23; // rax
  int v24; // eax
  __int64 v25; // rax
  KSPIN_LOCK v26; // rcx
  __int64 v27; // rax
  _WORD v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+64h] [rbp-9Ch]
  KSPIN_LOCK v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v33[2]; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v34; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int128 v40; // [rsp+D8h] [rbp-28h]
  _QWORD v41[18]; // [rsp+F0h] [rbp-10h] BYREF

  v30 = a3;
  v34 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v33[0] = 0LL;
  v31 = 0LL;
  v5 = 0;
  v29[0] = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  memset(v41, 0, 0x88uLL);
  v32 = 0;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( (*((_DWORD *)SpinLock + 5) & 1) == 0 )
  {
    v5 = -1073741255;
    goto LABEL_30;
  }
  if ( !a2 )
  {
    v10 = v33[0];
    v12 = 0;
    v11 = v31;
    goto LABEL_13;
  }
  v9 = SpinLock[12];
  v29[0] = *(_WORD *)(a2 + 2);
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 24) == 1 )
    {
      v8 = InetValidateLocalAddressAf(SpinLock[13]);
      if ( !v8 )
      {
        v5 = -1073741503;
        goto LABEL_30;
      }
    }
  }
  v5 = InetResolveLocalAddressAndSockAddrToPathAndAf(
         (unsigned int)UdpInetTransport,
         *((unsigned __int16 *)SpinLock + 66),
         SpinLock[9],
         SpinLock[13],
         v8,
         (*((_DWORD *)SpinLock + 5) & 0x20) != 0,
         a2,
         0LL,
         (__int64)(SpinLock + 24),
         SpinLock[4],
         (__int64)&v31,
         (__int64)v33);
  if ( v5 >= 0 )
  {
    v10 = v33[0];
    v11 = v31;
    InetQueryPathInfoAf(v31, v33[0], 0LL, (__int64)v41, &v32);
    v12 = *(_DWORD *)(v10 + 12) ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))UdpRssHash + 1))(
                                    *(unsigned __int16 *)(v11 + 24),
                                    *((unsigned __int16 *)SpinLock + 64),
                                    v29[0]);
LABEL_13:
    v7 = SpinLock[34];
    v31 = SpinLock[32];
    v13 = SpinLock[33];
    *((_DWORD *)SpinLock + 61) = v12;
    v14 = v29[0];
    v34 = v13;
    SpinLock[32] = v10;
    SpinLock[34] = v11;
    *((_WORD *)SpinLock + 120) = v14;
    if ( a2 )
    {
      SpinLock[33] = v41[14];
      *((_DWORD *)SpinLock + 62) = HIDWORD(v41[15]);
      v15 = (LOBYTE(v41[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
      v16 = v32 == 0;
      *((_DWORD *)SpinLock + 5) = v15;
      if ( !v16 || *(_WORD *)(v11 + 24) == 23 && BYTE1(v41[15]) )
        v17 = 0x400000;
      else
        v17 = 0;
      *((_DWORD *)SpinLock + 5) = v17 | v15 & 0xFFBFFFFF;
      v18 = InetChecksumPseudoHeaderAf(v11, **(_QWORD **)(*(_QWORD *)v10 + 16LL), *(_QWORD *)(v10 + 16), 17LL);
      v19 = *((unsigned int *)SpinLock + 71);
      *((_WORD *)SpinLock + 121) = v18;
      v20 = RtlCompute37Hash(v19, *(_QWORD *)(*(_QWORD *)v10 + 16LL), *(unsigned __int16 *)(SpinLock[34] + 72));
      v21 = SpinLock[34];
      *((_DWORD *)SpinLock + 70) = v20;
      v22 = RtlCompute37Hash(v20, v10 + 16, *(unsigned __int16 *)(v21 + 72));
      *((_DWORD *)SpinLock + 70) = v22;
      *((_DWORD *)SpinLock + 70) = RtlCompute37Hash(v22, v29, 2LL);
    }
    else
    {
      SpinLock[33] = 0LL;
      *((_DWORD *)SpinLock + 62) = 0;
    }
    if ( v8 )
    {
      v23 = SpinLock[12];
      if ( v8 != v23 )
      {
        SpinLock[12] = v8;
        v8 = v23;
      }
    }
    if ( a2 && v30 )
    {
      *((_DWORD *)SpinLock + 5) |= 0x800u;
    }
    else
    {
      v24 = *((_DWORD *)SpinLock + 5);
      if ( (v24 & 0x800) != 0 )
        *((_DWORD *)SpinLock + 5) = v24 & 0xFFFFF7FF;
    }
    v6 = v31;
  }
LABEL_30:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v34 )
    (*(void (**)(void))(*(_QWORD *)(v7 + 48) + 136LL))();
  if ( v6 )
  {
    v25 = *(_QWORD *)(v7 + 48);
    v36[1] = 0LL;
    v36[0] = v6;
    (*(void (__fastcall **)(_QWORD *))(v25 + 80))(v36);
    InetDereferenceAf(v7);
  }
  if ( v8 )
  {
    v26 = SpinLock[13];
    v39 = v8;
    v38 = 0LL;
    v37 = *(_QWORD *)(v26 + 40);
    v27 = *(_QWORD *)(v26 + 48);
    v40 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v27 + 160))(&v37);
  }
  return (unsigned int)v5;
}
