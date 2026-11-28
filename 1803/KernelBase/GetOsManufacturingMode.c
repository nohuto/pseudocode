/*
 * XREFs of GetOsManufacturingMode @ 0x1800BAEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetOsManufacturingMode(PBOOL pbEnabled)
{
  BOOL v1; // ebx
  ULONG v3; // edi
  _DWORD *v4; // rsi
  int v5; // eax
  _DWORD *Heap; // rax
  int v7; // eax
  bool v8; // zf
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  v4 = 0LL;
  if ( !pbEnabled )
  {
    v3 = 87;
LABEL_15:
    RtlSetLastWin32Error(v3);
    v8 = v3 == 0;
    goto LABEL_16;
  }
  v5 = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, &ReturnLength);
  if ( v5 >= 0 )
  {
    v3 = 13;
  }
  else
  {
    if ( v5 != -1073741820 )
    {
      v3 = RtlNtStatusToDosError(v5);
      goto LABEL_14;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, ReturnLength);
    v4 = Heap;
    if ( !Heap )
    {
      v3 = 8;
      goto LABEL_15;
    }
    v7 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, ReturnLength, &ReturnLength);
    if ( v7 >= 0 )
      *pbEnabled = *v4 & 1;
    else
      v3 = RtlNtStatusToDosError(v7);
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
LABEL_14:
  v8 = v3 == 0;
  if ( v3 )
    goto LABEL_15;
LABEL_16:
  LOBYTE(v1) = v8;
  return v1;
}
