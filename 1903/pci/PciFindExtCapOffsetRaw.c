/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x1C0007EF4
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C0006F6C (PciTryEnableBridgeARIRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0008158 (PciIsDeviceThunderboltRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0016B78 (PciReadNextARIFunctionRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0007FD0 (PciFindCapOffsetRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  __int16 v6; // r15
  ULONG_PTR v7; // rbx
  ULONG_PTR v8; // rsi
  unsigned int v10; // edi
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-28h]

  a6 = 0;
  v6 = a4;
  LOBYTE(a4) = 16;
  v7 = (unsigned int)a3;
  v8 = (unsigned int)a2;
  if ( !(unsigned int)PciFindCapOffsetRaw(a1, a2, a3, a4) )
    return 0LL;
  v10 = 256;
  while ( v10 - 256 <= 0xEFC && (v10 & 3) == 0 )
  {
    LODWORD(BugCheckParameter4) = v10;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, ULONG_PTR, int))(a1 + 32))(
           *(_QWORD *)(a1 + 8),
           (unsigned int)v8,
           (unsigned int)v7,
           &a6,
           BugCheckParameter4,
           4) != 4 )
      KeBugCheckEx(0xC0u, v8, v7, v10, 1uLL);
    if ( (_WORD)a6 == 0xFFFF )
      break;
    if ( (_WORD)a6 != v6 || a5 && !a5(a1, (unsigned int)v8, (unsigned int)v7, v10, 0LL) )
    {
      v10 = HIWORD(a6) >> 4;
      if ( v10 )
        continue;
    }
    return v10;
  }
  return 0;
}
