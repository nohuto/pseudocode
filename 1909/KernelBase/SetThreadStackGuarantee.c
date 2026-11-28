/*
 * XREFs of SetThreadStackGuarantee @ 0x18006F240
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadStackGuarantee(PULONG StackSizeInBytes)
{
  struct _TEB *v1; // rbx
  ULONG_PTR v3; // rcx
  char *v4; // rsi
  __int64 v5; // rdi
  ULONG_PTR GuaranteedStackBytes; // rdx
  __int64 v7; // r8
  ULONG_PTR v8; // rdx
  char *StackLimit; // rax
  char *v10; // rax
  NTSTATUS v11; // eax
  char *DeallocationStack; // rax
  NTSTATUS v14; // ecx
  ULONG AllocationType; // [rsp+20h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+30h] [rbp+0h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp+8h] BYREF

  v1 = NtCurrentTeb();
  if ( !v1->LockCount )
  {
    v3 = *StackSizeInBytes;
    v4 = 0LL;
    v5 = (unsigned int)Size;
    RegionSize = v3;
    GuaranteedStackBytes = v1->GuaranteedStackBytes;
    *StackSizeInBytes = GuaranteedStackBytes;
    if ( !v3 || v3 <= GuaranteedStackBytes )
      return 1;
    v7 = ~(v5 - 1);
    v8 = v7 & (v3 + 2 * v5 - 1);
    if ( v8 >= v3 )
    {
      if ( v8 < 3 * v5 )
        v8 = 3 * v5;
      BaseAddress = 0LL;
      RegionSize = v8;
      StackLimit = (char *)v1->NtTib.StackLimit;
      if ( (unsigned __int64)StackLimit > v8 )
      {
        v10 = &StackLimit[-v8];
        BaseAddress = v10;
        if ( v10 <= v1->DeallocationStack )
        {
          BaseAddress = 0LL;
          v10 = 0LL;
        }
        if ( v10 )
          goto LABEL_11;
      }
      DeallocationStack = (char *)v1->DeallocationStack;
      if ( v8 < ((unsigned __int64)&AllocationType & v7) - (unsigned __int64)DeallocationStack )
      {
        BaseAddress = &DeallocationStack[v5];
        v4 = &DeallocationStack[v5 + v8];
LABEL_11:
        v11 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 0x104u);
        if ( v11 >= 0 )
        {
          v1->GuaranteedStackBytes = RegionSize - v5;
          if ( v4 )
            v1->NtTib.StackLimit = v4;
          return 1;
        }
        v14 = v11;
        goto LABEL_19;
      }
    }
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v14 = -1073741637;
LABEL_19:
  BaseSetLastNTError(v14);
  return 0;
}
