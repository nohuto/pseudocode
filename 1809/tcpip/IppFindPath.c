/*
 * XREFs of IppFindPath @ 0x1C0070AC8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     Ipv4GetAllPathParameters @ 0x1C00CA720 (Ipv4GetAllPathParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017986C (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A3098 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A8660 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  __int64 v6; // rdi
  size_t v10; // rbp
  __int64 v11; // rsi
  unsigned int v12; // r12d
  KIRQL v13; // al
  __int64 v14; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  size_t i; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rdi
  _LIST_ENTRY *Flink; // r11
  int v19; // r9d
  int v20; // r8d
  _LIST_ENTRY *Blink; // rcx
  bool v22; // zf
  char Signature; // al
  int InterfaceScopeZoneInline; // eax
  int v26; // r10d
  bool v27; // zf
  __int64 LockArray_high; // [rsp+28h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]

  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  v11 = a1 + 768;
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v10) | 0x80000000;
  v13 = KfRaiseIrql(2u);
  LODWORD(v6) = *(_DWORD *)(a1 + 776);
  NewIrql = v13;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = ((LockArray_high & v6) + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v14 + a1 + 768));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 768)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + v11));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + v11));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), v12, &Context);
  if ( NextEntryHashTable )
  {
    for ( i = v10; ; i = v10 )
    {
      v17 = NextEntryHashTable - 2;
      if ( memcmp((const void *)NextEntryHashTable[-2].Signature, a3, i) )
        goto LABEL_24;
      Flink = v17->Linkage.Flink;
      v19 = (int)v17[1].Linkage.Flink;
      v20 = *(_DWORD *)(a1 + 20);
      Blink = v17->Linkage.Flink->Blink;
      if ( (v17[1].Signature & 0x200) != 0 )
        goto LABEL_24;
      if ( !a6 )
        break;
      v22 = a6 == Flink;
LABEL_9:
      if ( v22 && v20 == v19 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v17[3].Linkage.Blink);
        HIDWORD(v17[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_12;
      }
LABEL_24:
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_15;
    }
    Signature = v17[1].Signature;
    if ( (Signature & 1) != 0 && v20 == v19 )
      goto LABEL_24;
    if ( a5 )
    {
      v27 = a5 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v20 == v19 )
        goto LABEL_24;
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (Signature & 4) != 0 && v20 == v19 )
          goto LABEL_24;
        goto LABEL_29;
      }
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(Blink, a4 >> 28);
      v27 = v26 == InterfaceScopeZoneInline;
    }
    if ( !v27 )
      goto LABEL_24;
LABEL_29:
    v22 = ((__int64)Flink[3].Blink & 1) == 0;
    goto LABEL_9;
  }
LABEL_15:
  v17 = 0LL;
LABEL_12:
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v11 + 8)) + 1LL) << 6)
                                                  + v11));
  KeLowerIrql(NewIrql);
  if ( a2 )
    *a2 = v12;
  return v17;
}
