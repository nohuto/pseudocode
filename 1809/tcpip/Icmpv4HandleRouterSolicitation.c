/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C01A226C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00C93E0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A2658 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  char v3; // r14
  _DWORD *v4; // rsi
  __int64 v7; // r13
  _QWORD **v8; // rdi
  int v9; // r15d
  unsigned int ScopeId; // eax
  int v11; // edx
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF
  IN6_ADDR v17; // [rsp+B8h] [rbp+10h] BYREF
  int *v18; // [rsp+C8h] [rbp+20h] BYREF

  v2 = a2[26];
  v3 = 0;
  v4 = (_DWORD *)a2[3];
  v7 = a2[27];
  v8 = *(_QWORD ***)(v2 + 8);
  v9 = *(_DWORD *)(v2 + 24);
  if ( *v4 != in4addr_any )
  {
    ScopeId = IppGetScopeId(*(_DWORD **)(v2 + 8), a2[3]);
    if ( (int)IppFindNextHopAtDpc(
                *v8,
                v4,
                0LL,
                (__int64 *)v8,
                ScopeId,
                -1,
                0LL,
                (__int64 *)&v18,
                (char *)&v17.u.Byte[8],
                0LL) < 0 )
      goto LABEL_18;
    v11 = *v18;
    if ( *v18 != 1701736521 || *v4 != v18[34] )
    {
      if ( v11 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v18);
      }
      else if ( v11 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v18);
      }
      goto LABEL_18;
    }
    IppDereferenceNeighbor((__int64)v18);
  }
  if ( *(_BYTE *)(a1 + 1) )
    goto LABEL_18;
  if ( v9 == 4
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_1d437d92612b3212c29a716546abd6f5_Traceguids);
  }
  if ( (*((_DWORD *)v8[5] + 9) & 2) != 0 )
    goto LABEL_21;
  if ( !*v4 )
  {
    if ( v9 == 4 )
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
  *(_DWORD *)v17.u.Byte = *v4;
LABEL_22:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 48, &LockHandle);
  while ( *((_DWORD *)v8 + 98) )
    ;
  if ( ((_BYTE)v8[50] & 2) != 0 )
  {
    if ( !v3 )
    {
      if ( v9 == 1 )
        BestSourceAddressOnInterfaceUnderLock = v2;
      else
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)v8, &v17, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        Icmpv4SendRouterAdvertisementOnSubInterface(v7, BestSourceAddressOnInterfaceUnderLock, &v17);
        if ( BestSourceAddressOnInterfaceUnderLock != v2 )
          IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
      }
      goto LABEL_26;
    }
    v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v14 = v13 + 1;
    *((_DWORD *)v8 + 121) = v13 + 1;
    if ( (_DWORD)v13 == -1 )
    {
      *((_DWORD *)v8 + 121) = 1;
      v14 = 1;
    }
    IppTimerUpdateNextExpirationTick(v13, v14);
    *((_BYTE *)v8 + 402) |= 0x80u;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_26:
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
