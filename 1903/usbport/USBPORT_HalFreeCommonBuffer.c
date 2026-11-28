/*
 * XREFs of USBPORT_HalFreeCommonBuffer @ 0x1C0041F20
 * Callers:
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0008AA4 (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C003318C (USBPORT_FreeControllerCommonBuffers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_HalFreeCommonBuffer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x426E6D43u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1111705192;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(unsigned int *)(a2 + 24);
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 48);
  }
  *(_DWORD *)(v2 + 5372) -= *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(v2 + 2304) )
  {
    MmFreeContiguousMemory(*(PVOID *)(a2 + 32));
  }
  else
  {
    v8 = 1;
    if ( *(_DWORD *)(v2 + 2120) )
      v7 = *(_QWORD *)(v2 + 2144);
    else
      v7 = *(_QWORD *)(v2 + 2128);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char))(*(_QWORD *)(v7 + 8) + 24LL))(
      v7,
      *(unsigned int *)(a2 + 24),
      *(_QWORD *)(a2 + 40),
      *(_QWORD *)(a2 + 32),
      v8);
  }
  ExFreePoolWithTag((PVOID)a2, 0x70627375u);
}
