/*
 * XREFs of PciDecodeBusNumberOnSecondarySide @ 0x1C002648C
 * Callers:
 *     ExpressRootPortBuildPmeRequestors @ 0x1C00235C0 (ExpressRootPortBuildPmeRequestors.c)
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C0063350 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciFpbResourceDescriptorContainsRange @ 0x1C001EF60 (PciFpbResourceDescriptorContainsRange.c)
 */

BOOLEAN __fastcall PciDecodeBusNumberOnSecondarySide(__int64 a1, unsigned int a2, char a3)
{
  unsigned __int64 v3; // rbx
  int v4; // eax
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v3 = a2;
  if ( a3 && a2 == (unsigned __int8)*(_DWORD *)(a1 + 292) )
    return 0;
  v4 = *(_DWORD *)(a1 + 1200);
  if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *, __int64))(a1 + 1232))(*(_QWORD *)(a1 + 1208), 1LL, &v6, a1);
    return PciFpbResourceDescriptorContainsRange(v6, v3, v3);
  }
  return a2 >= (unsigned __int8)*(_DWORD *)(a1 + 292) && a2 <= (unsigned __int8)*(_DWORD *)(a1 + 296);
}
