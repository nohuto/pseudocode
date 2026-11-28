/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C006D0D8
 * Callers:
 *     IppJoinPath @ 0x1C0070F00 (IppJoinPath.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009DB34 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q @ 0x1C014E56C (McTemplateK0q.c)
 *     IppFindInterfaceByAddress @ 0x1C0178AB0 (IppFindInterfaceByAddress.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  unsigned int LocalUnspecifiedAddress; // esi
  unsigned int v11; // ebp
  __int64 v12; // rbx
  unsigned int *v13; // r9
  unsigned __int64 v14; // rcx
  __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  int v17; // r11d
  int v18; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // eax
  __int64 v20; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  int v22; // r12d
  volatile signed __int32 *InterfaceByAddress; // r14
  __int64 v24; // rdi
  KIRQL v25; // r13
  _QWORD *i; // rax
  __int64 v27; // rdi
  __int64 v28; // r13
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  BOOLEAN v33; // al
  IN6_ADDR *a; // [rsp+20h] [rbp-78h]
  __int64 v35; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  char v39; // [rsp+A8h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 40);
  LocalUnspecifiedAddress = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v35 = v6;
  v11 = 9;
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v12 = a3;
    v39 = 1;
    v13 = (unsigned int *)a3;
    if ( *(_QWORD *)a3 < 0x10uLL )
    {
      v11 = 1;
      goto LABEL_75;
    }
    v14 = *(_QWORD *)a3 - 16LL;
    v15 = a3 + 16;
    a = (IN6_ADDR *)(a3 + 16);
    v16 = (v14 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v16 < 0x10 || a2 < v16 )
    {
      LocalUnspecifiedAddress = -1073741811;
      v11 = 2;
LABEL_42:
      if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
        return LocalUnspecifiedAddress;
LABEL_76:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 4) != 0 )
        McTemplateK0q(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_INVALID_PKTINFO_OPTION,
          &MICROSOFT_TCPIP_PROVIDER,
          v11);
      return LocalUnspecifiedAddress;
    }
    v17 = *(_DWORD *)(a3 + 12);
    a3 += ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    a2 -= v16;
  }
  while ( ((v17 - 19) & 0xFFFFFFDF) != 0 );
  v18 = *(_DWORD *)(v6 + 24);
  if ( *(_DWORD *)(v12 + 8) != v18 )
  {
    v11 = 3;
    goto LABEL_75;
  }
  v19 = scopeid_unspecified.0;
  if ( v18 != 41 )
  {
    if ( !v18 && v14 >= 8 )
    {
      v20 = v13[5];
      if ( v17 == 51 )
      {
        if ( v14 >= 0xC )
        {
          v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13[6];
          goto LABEL_14;
        }
LABEL_53:
        v11 = 4;
LABEL_75:
        LocalUnspecifiedAddress = -1073741811;
        goto LABEL_76;
      }
      goto LABEL_46;
    }
LABEL_72:
    v11 = 5;
    goto LABEL_75;
  }
  if ( v14 < 0x14 )
    goto LABEL_72;
  v20 = v13[8];
  if ( v17 != 51 )
  {
LABEL_46:
    v21 = scopeid_unspecified.0;
    goto LABEL_15;
  }
  if ( v14 < 0x18 )
    goto LABEL_53;
  v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13[9];
LABEL_14:
  v39 = 0;
LABEL_15:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v20;
  if ( !*(_QWORD *)(a5 + 16) && !*(_QWORD *)a5 && v15 )
  {
    if ( v21 != scopeid_unspecified.0 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64))(v6 + 160))(v15, v20, a3) )
        goto LABEL_75;
      v19 = scopeid_unspecified.0;
    }
    v22 = *(_DWORD *)(a4 + 8);
    InterfaceByAddress = *(volatile signed __int32 **)a4;
    if ( v22 )
    {
      if ( !InterfaceByAddress )
      {
        v24 = a1 + 144;
        v25 = KfRaiseIrql(2u);
        memset(&v36, 0, sizeof(v36));
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v24) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24, &v36);
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
        }
        for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
        {
          if ( i == (_QWORD *)(a1 + 160) )
          {
            InterfaceByAddress = 0LL;
            goto LABEL_32;
          }
          InterfaceByAddress = (volatile signed __int32 *)(i - 21);
          if ( *((_DWORD *)i - 40) == v22 )
            break;
        }
        _InterlockedIncrement(InterfaceByAddress + 36);
LABEL_32:
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
        KeLowerIrql(v25);
        goto LABEL_33;
      }
    }
    else if ( !InterfaceByAddress )
    {
      if ( v21 != v19 )
      {
        *(_QWORD *)(a5 + 16) = v15;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a5 + 8) = v21;
        return LocalUnspecifiedAddress;
      }
      InterfaceByAddress = (volatile signed __int32 *)IppFindInterfaceByAddress(a1, v15, a3);
LABEL_33:
      if ( !InterfaceByAddress )
      {
        v11 = 6;
        goto LABEL_75;
      }
      LODWORD(v27) = 0;
      v28 = *(_QWORD *)(*(_QWORD *)InterfaceByAddress + 40LL);
      v29 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v28 + 152))(a);
      v31 = v29;
      if ( v29 == 14 )
      {
LABEL_35:
        if ( v21 == scopeid_unspecified.0 || v21 == (_DWORD)v27 )
        {
          *(_QWORD *)(a5 + 16) = a;
          *(_DWORD *)(a5 + 8) = v27;
          if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *, __int64, __int64))(v35 + 160))(a, v30, v31) )
          {
            if ( v39 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceByAddress + 48, &LockHandle);
              while ( *((_DWORD *)InterfaceByAddress + 98) )
                ;
              LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(InterfaceByAddress, a6);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
                v11 = 8;
            }
            else
            {
              *(_QWORD *)(a5 + 16) = 0LL;
            }
          }
          if ( *((int *)InterfaceByAddress + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(InterfaceByAddress + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)InterfaceByAddress + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)InterfaceByAddress);
          goto LABEL_42;
        }
        IppDereferenceInterface((PVOID)InterfaceByAddress);
        v11 = 7;
        goto LABEL_75;
      }
      if ( *(_WORD *)(v28 + 28) == 23 )
      {
        v33 = IN6_IS_ADDR_LOOPBACK(a);
      }
      else
      {
        if ( a->u.Byte[0] == 127 )
          goto LABEL_35;
        v33 = 0;
      }
      if ( !v33 )
        v27 = IppGetInterfaceScopeZoneInline((unsigned int *)InterfaceByAddress, v31) & 0xFFFFFFF;
      goto LABEL_35;
    }
    _InterlockedIncrement(InterfaceByAddress + 36);
    goto LABEL_33;
  }
  return LocalUnspecifiedAddress;
}
