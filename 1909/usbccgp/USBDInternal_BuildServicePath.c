/*
 * XREFs of USBDInternal_BuildServicePath @ 0x1C000BBD4
 * Callers:
 *     USBD_CreateHandle @ 0x1C000B4C0 (USBD_CreateHandle.c)
 * Callees:
 *     RtlStringCbCatW @ 0x1C000BCBC (RtlStringCbCatW.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall USBDInternal_BuildServicePath(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  void *v3; // rdi
  const void *v5; // rbp
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // r14d
  PVOID PoolWithTag; // rax
  NTSTRSAFE_PCWSTR v10; // r8
  NTSTATUS v11; // eax
  int v12; // ebx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  if ( *(_WORD *)(v2 + 56) > 0x10u && RtlCompareMemory(*(const void **)(v2 + 64), L"\\Driver\\", 0x10uLL) == 16 )
  {
    v5 = (const void *)(*(_QWORD *)(v2 + 64) + 16LL);
    v6 = *(unsigned __int16 *)(v2 + 56) - 16;
    v7 = v6 + 24;
    v8 = v6 + 24;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, v6 + 24, 0x43627355u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v8);
      memmove(v3, v5, v6);
      v11 = RtlStringCbCatW((NTSTRSAFE_PWSTR)v3, v8, v10);
      v12 = v11;
      if ( v11 < 0 )
      {
        if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
          DbgPrintEx(0x4Du, 0, "RtlStringCchCatW failed with status 0x%x", v11);
      }
      else
      {
        v12 = 0;
      }
      if ( v12 < 0 )
      {
        ExFreePoolWithTag(v3, 0x43627355u);
        v3 = 0LL;
      }
    }
    else
    {
      v12 = -1073741670;
      if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
        DbgPrintEx(0x4Du, 0, "Couldnt allocate servicePath of size %d\n", v7);
    }
  }
  else
  {
    if ( LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
      DbgPrintEx(0x4Du, 0, "Unexpected Driver name, Drvobj 0x%p\n", (const void *)v2);
    v12 = -1073741595;
  }
  result = (unsigned int)v12;
  *a2 = v3;
  return result;
}
