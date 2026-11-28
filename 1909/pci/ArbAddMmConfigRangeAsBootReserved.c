/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved @ 0x1C00464C0
 * Callers:
 *     PciBus_Start @ 0x1C0046060 (PciBus_Start.c)
 *     PciProgramMemoryArbiter @ 0x1C00562A8 (PciProgramMemoryArbiter.c)
 * Callees:
 *     RtlAddRange_0 @ 0x1C000D69F (RtlAddRange_0.c)
 *     ZwClose_0 @ 0x1C000D70B (ZwClose_0.c)
 *     ZwOpenKey_0 @ 0x1C000D741 (ZwOpenKey_0.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbpGetRegistryValue @ 0x1C0047DF8 (ArbpGetRegistryValue.c)
 */

NTSTATUS __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  unsigned int *v4; // rsi
  NTSTATUS v5; // edi
  unsigned int *i; // r14
  int v7; // eax
  int v8; // ecx
  NTSTATUS result; // eax
  NTSTATUS v10; // ebx
  int RegistryValue; // eax
  int v12; // eax
  SIZE_T v13; // r14
  PVOID PoolWithTag; // rax
  HANDLE Handle; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp-19h]
  __int64 v18; // [rsp+58h] [rbp-11h] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp-9h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v4 = (unsigned int *)ArbMmConfigRange;
  KeyHandle = 0LL;
  Handle = 0LL;
  v5 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( ArbMmConfigRange )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  v17 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  LODWORD(v16) = 7733366;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result >= 0 )
  {
    LODWORD(v18) = 2228258;
    v19 = L"ReservedResources";
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v18;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey_0(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( v10 < 0 )
    {
      ZwClose_0(KeyHandle);
      return v10;
    }
    RegistryValue = ArbpGetRegistryValue(Handle);
    v5 = RegistryValue;
    if ( RegistryValue < 0 )
    {
      if ( RegistryValue != -1073741670 )
        v5 = 0;
      goto LABEL_7;
    }
    if ( MEMORY[4] != 10 )
    {
      v5 = -1073741811;
LABEL_7:
      ZwClose_0(Handle);
      ZwClose_0(KeyHandle);
      return v5;
    }
    v4 = (unsigned int *)(MEMORY[8] + 32LL);
    v12 = *(_DWORD *)(MEMORY[8] + 0x24LL);
    if ( v12 )
    {
      v13 = (unsigned int)(32 * v12 + 8);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v13, 0x4E627241u);
      ArbMmConfigRange = PoolWithTag;
      if ( PoolWithTag )
        memmove(PoolWithTag, v4, (unsigned int)v13);
    }
LABEL_2:
    for ( i = v4 + 2; i < &v4[8 * v4[1] + 2]; i += 8 )
    {
      v7 = *((unsigned __int8 *)i + 1);
      v8 = *(_DWORD *)(a1 + 32);
      if ( v7 == v8 || (_BYTE)v7 == 7 && v8 == 3 )
      {
        v5 = RtlAddRange_0(a2, *((_QWORD *)i + 2), *((_QWORD *)i + 3), 1u, 1u, 0LL, 0LL);
        if ( v5 < 0 )
          break;
      }
    }
    goto LABEL_7;
  }
  return result;
}
