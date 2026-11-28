/*
 * XREFs of FlpCreateInterface @ 0x1C019368C
 * Callers:
 *     FlBindAdapter @ 0x1C0192040 (FlBindAdapter.c)
 *     FlRdmaBindAdapter @ 0x1C0198FB0 (FlRdmaBindAdapter.c)
 *     FllpCreateLoopbackInterface @ 0x1C01A9ED0 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 */

char *__fastcall FlpCreateInterface(__int64 a1)
{
  SIZE_T v2; // rbx
  char *PoolWithTagPriority; // rax
  char *v4; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  bool v6; // zf
  PIO_WORKITEM WorkItem; // rax
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  struct _IO_WORKITEM *v15; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v16; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  v2 = 32 * (KeQueryMaximumProcessorCountEx(0xFFFFu) + 42);
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v2, 0x676E6C46u, LowPoolPriority);
  v4 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids);
    }
    return 0LL;
  }
  memset(PoolWithTagPriority, 0, v2);
  *((_QWORD *)v4 + 109) = v4 + 1344;
  *((_QWORD *)v4 + 10) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  *((_QWORD *)v4 + 9) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x49706C46u);
  v6 = *((_QWORD *)v4 + 10) == 0LL;
  *((_QWORD *)v4 + 8) = CacheAwareRundownProtection;
  if ( v6 || !*((_QWORD *)v4 + 9) || !CacheAwareRundownProtection )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_29;
    }
    v9 = 20;
LABEL_28:
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids);
    goto LABEL_29;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *((_QWORD *)v4 + 12) = WorkItem;
  if ( !WorkItem )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_29;
    }
    v9 = 21;
    goto LABEL_28;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v4 + 152);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
LABEL_29:
    v15 = (struct _IO_WORKITEM *)*((_QWORD *)v4 + 12);
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 10);
    if ( v16 )
      ExFreeCacheAwareRundownProtection(v16);
    v17 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 9);
    if ( v17 )
      ExFreeCacheAwareRundownProtection(v17);
    v18 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 8);
    if ( v18 )
      ExFreeCacheAwareRundownProtection(v18);
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 304) + 32LL)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 152));
    goto LABEL_29;
  }
  *((_QWORD *)v4 + 3) = v4 + 16;
  *((_QWORD *)v4 + 2) = v4 + 16;
  *((_QWORD *)v4 + 4) = a1;
  KeInitializeSpinLock((PKSPIN_LOCK)v4 + 5);
  *((_DWORD *)v4 + 12) = 0;
  v10 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v4 + 10);
  *((_DWORD *)v4 + 14) = 1;
  *((_DWORD *)v4 + 22) = 1;
  ExWaitForRundownProtectionReleaseCacheAware(v10);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 9));
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 8));
  *((_DWORD *)v4 + 191) = 1;
  *((_QWORD *)v4 + 100) = v4 + 792;
  *((_QWORD *)v4 + 99) = v4 + 792;
  *((_QWORD *)v4 + 14) = v4 + 104;
  *((_QWORD *)v4 + 13) = v4 + 104;
  KeInitializeEvent((PRKEVENT)v4 + 5, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)v4 + 32, SynchronizationEvent, 0);
  *((_DWORD *)v4 + 36) = 0;
  v11 = v4 + 240;
  *((_DWORD *)v4 + 56) = -1;
  v12 = 29LL;
  *((_DWORD *)v4 + 58) = 0;
  do
  {
    v11[1] = v11;
    *v11 = v11;
    v11 += 2;
    --v12;
  }
  while ( v12 );
  v4[985] = 1;
  v4[987] = 64;
  v13 = *(_BYTE *)(a1 + 472);
  *((_DWORD *)v4 + 250) = 0;
  *((_DWORD *)v4 + 251) = 0;
  v4[988] = v13;
  *((_DWORD *)v4 + 253) = *((_DWORD *)v4 + 253) & 0xFFFFFA00 | 0x1FF;
  return v4;
}
