/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C01A372C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063C84 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A3B14 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  char v3; // r15
  _BYTE *v4; // rsi
  __int64 v7; // rdi
  int v8; // r12d
  unsigned int ScopeId; // eax
  int v10; // edx
  __int64 result; // rax
  unsigned __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rdi
  __int64 v15; // [rsp+50h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  int Buf1; // [rsp+B8h] [rbp+48h] BYREF
  int v18; // [rsp+C0h] [rbp+50h] BYREF
  int *v19; // [rsp+C8h] [rbp+58h] BYREF

  v2 = a2[26];
  v18 = 0;
  v3 = 0;
  v4 = (_BYTE *)a2[3];
  v7 = *(_QWORD *)(v2 + 8);
  Buf1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_DWORD *)(v2 + 24);
  v15 = a2[27];
  if ( *(_DWORD *)v4 != in4addr_any )
  {
    ScopeId = IppGetScopeId((_DWORD *)v7, (__int64)v4);
    if ( (int)IppFindNextHopAtDpc(
                *(_QWORD *)v7,
                v4,
                0LL,
                (char *)v7,
                ScopeId,
                0xFFFFFFFF,
                0LL,
                (__int64 *)&v19,
                (char *)&v18,
                0LL) < 0 )
      goto LABEL_18;
    v10 = *v19;
    if ( *v19 != 1701736521 || *(_DWORD *)v4 != v19[34] )
    {
      if ( v10 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v19);
      }
      else if ( v10 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v19);
      }
      goto LABEL_18;
    }
    IppDereferenceNeighbor((__int64)v19);
  }
  if ( *(_BYTE *)(a1 + 1) )
    goto LABEL_18;
  if ( v8 == 4
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_41a7a7f926953de7fb1f708f9f1d2c93_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 2) != 0 )
    goto LABEL_21;
  if ( !*(_DWORD *)v4 )
  {
    if ( v8 == 4 )
    {
LABEL_21:
      v3 = 1;
      goto LABEL_22;
    }
LABEL_18:
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  Buf1 = *(_DWORD *)v4;
LABEL_22:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 392) )
    ;
  if ( (*(_BYTE *)(v7 + 400) & 2) != 0 )
  {
    if ( !v3 )
    {
      if ( v8 == 1 )
        BestSourceAddressOnInterfaceUnderLock = v2;
      else
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)v7, &Buf1, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        Icmpv4SendRouterAdvertisementOnSubInterface(v15, BestSourceAddressOnInterfaceUnderLock, &Buf1);
        if ( BestSourceAddressOnInterfaceUnderLock != v2 )
          IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
      }
      goto LABEL_26;
    }
    v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v13 = v12 + 1;
    *(_DWORD *)(v7 + 484) = v12 + 1;
    if ( (_DWORD)v12 == -1 )
    {
      *(_DWORD *)(v7 + 484) = 1;
      v13 = 1;
    }
    IppTimerUpdateNextExpirationTick(v12, v13);
    *(_BYTE *)(v7 + 402) |= 0x80u;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_26:
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
