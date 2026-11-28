/*
 * XREFs of NtfsWatchForRegistryChanges @ 0x1C017BA10
 * Callers:
 *     NtfsWatchForDeveloperModePresence @ 0x1C017A480 (NtfsWatchForDeveloperModePresence.c)
 *     DriverEntry @ 0x1C025DD54 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsRegistryOpenDeepestPath @ 0x1C017BBA0 (NtfsRegistryOpenDeepestPath.c)
 */

void __fastcall NtfsWatchForRegistryChanges(char *P, __int64 a2)
{
  _WORD *v3; // rdi
  char v4; // r14
  bool v5; // si
  const UNICODE_STRING *v6; // r15
  _WORD *PoolWithTag; // rax
  unsigned int Length; // ecx
  PVOID v9; // rax
  HANDLE v10; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF
  char v12; // [rsp+A0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  if ( !P[32] || P[33] )
  {
    v6 = (const UNICODE_STRING *)(P + 40);
    LOBYTE(a2) = P[72];
    if ( (int)NtfsRegistryOpenDeepestPath(P + 40, a2, &KeyHandle, &v12) >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      v3 = PoolWithTag;
      if ( PoolWithTag )
      {
        Length = v6->Length;
        PoolWithTag[21] = Length;
        v9 = ExAllocatePoolWithTag(PagedPool, Length, 0x4A66744Eu);
        *((_QWORD *)v3 + 6) = v9;
        if ( v9 )
        {
          v4 = 1;
          RtlCopyUnicodeString((PUNICODE_STRING)(v3 + 20), v6);
          *((_BYTE *)v3 + 32) = 1;
          *((_BYTE *)v3 + 33) = P[33];
          *((_BYTE *)v3 + 34) = 1;
          v10 = KeyHandle;
          *((_QWORD *)v3 + 7) = KeyHandle;
          *((_QWORD *)v3 + 8) = *((_QWORD *)P + 8);
          *((_BYTE *)v3 + 72) = P[72];
          *((_QWORD *)v3 + 2) = NtfsWatchForRegistryChanges;
          *((_QWORD *)v3 + 3) = v3;
          *(_QWORD *)v3 = 0LL;
          v5 = ZwNotifyChangeKey(v10, 0LL, (PIO_APC_ROUTINE)v3, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u) >= 0;
        }
      }
    }
    if ( !v5 )
    {
      if ( v3 )
      {
        if ( v4 )
          RtlFreeUnicodeString((PUNICODE_STRING)(v3 + 20));
        ExFreePoolWithTag(v3, 0);
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
    }
  }
  if ( P[32] )
  {
    (*((void (__fastcall **)(char *))P + 8))(P);
    ZwClose(*((HANDLE *)P + 7));
    if ( P[34] )
      RtlFreeUnicodeString((PUNICODE_STRING)(P + 40));
    ExFreePoolWithTag(P, 0);
  }
}
