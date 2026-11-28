/*
 * XREFs of BasepGetNameNonVolatileFromReg @ 0x1800ECAF4
 * Callers:
 *     BasepGetNameNonVolatile @ 0x1800EC944 (BasepGetNameNonVolatile.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x18005ACFC (BasepGetNameFromReg.c)
 */

void *__fastcall BasepGetNameNonVolatileFromReg(int a1)
{
  void *v1; // rbx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rsi
  int NameFromReg; // eax
  PVOID Heap; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v11 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( !v2 )
    {
LABEL_9:
      v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v8 = L"NV Hostname";
      goto LABEL_11;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
LABEL_8:
      v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
      v8 = L"NV Domain";
      goto LABEL_11;
    }
    v4 = v3 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return 0LL;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
  v8 = L"ComputerName";
LABEL_11:
  NameFromReg = BasepGetNameFromReg(v7, v8, 0LL, &v11);
  if ( NameFromReg == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v11);
    v1 = Heap;
    if ( !Heap )
      return 0LL;
    NameFromReg = BasepGetNameFromReg(v7, v8, Heap, &v11);
  }
  if ( NameFromReg < 0 )
  {
    if ( v1 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    return 0LL;
  }
  return v1;
}
