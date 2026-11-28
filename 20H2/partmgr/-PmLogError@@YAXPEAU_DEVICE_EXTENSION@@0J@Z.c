/*
 * XREFs of ?PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z @ 0x1C0027858
 * Callers:
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1C0027428 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C000844C (RtlStringCbPrintfW.c)
 */

void __fastcall PmLogError(PVOID *a1, struct _DEVICE_EXTENSION *a2, int a3)
{
  wchar_t *ErrorLogEntry; // rax
  wchar_t *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  wchar_t *v10; // rcx
  char *PoolWithTag; // rax
  void *v12; // rbx

  ErrorLogEntry = (wchar_t *)IoAllocateErrorLogEntry(a1[1], 0xB0u);
  v7 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 1) = 3145730;
    *((_DWORD *)ErrorLogEntry + 3) = a3;
    ErrorLogEntry[1] = 0;
    RtlStringCbPrintfW(ErrorLogEntry + 24, 0x80uLL, L"%d", *((unsigned int *)a1 + 42));
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8 + 24] );
    v9 = -1LL;
    v10 = &v7[v8 + 25];
    do
      ++v9;
    while ( v10[v9] );
    RtlStringCbPrintfW(v10, (unsigned int)(2 * (63 - v9)), L"%d", *((unsigned int *)a2 + 42));
    IoWriteErrorLogEntry(v7);
    if ( a3 == -2147221446 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x42496D50u);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        *((_DWORD *)PoolWithTag + 8) = -1;
        *(_DWORD *)PoolWithTag = 2621441;
        *((_QWORD *)PoolWithTag + 3) = 0LL;
        *(GUID *)(PoolWithTag + 4) = GUID_IO_DISK_CLONE_ARRIVAL;
        *((_DWORD *)PoolWithTag + 9) = *((_DWORD *)a2 + 42);
        IoReportTargetDeviceChangeAsynchronous(*((PDEVICE_OBJECT *)a2 + 3), PoolWithTag, 0LL, 0LL);
        ExFreePoolWithTag(v12, 0);
      }
    }
  }
}
