/*
 * XREFs of PciPreScanDisconnectDevice @ 0x1C0006E4C
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C0006B80 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDdDd @ 0x1C0007700 (WPP_RECORDER_SF_DDDdDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciPreScanDisconnectDevice(
        __int64 a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 a5,
        _WORD *a6,
        __int64 a7)
{
  _WORD *v8; // rsi
  ULONG_PTR v10; // rbx
  ULONG_PTR v11; // rdi
  __int16 v12; // ax
  __int64 v13; // rcx
  int v14; // r9d
  __int16 v16; // [rsp+80h] [rbp+8h] BYREF

  v8 = a6;
  v10 = a4;
  v11 = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         a3,
         a4,
         a6,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, v11, v10, 4uLL, 1uLL);
  v12 = *v8 & 0xFBF8 | 0x400;
  if ( a2 )
    v12 = *v8 & 0xFBFC | 0x400;
  v13 = *(_QWORD *)(a1 + 8);
  v16 = v12;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int16 *))(a1 + 40))(
         v13,
         (unsigned int)v11,
         (unsigned int)v10,
         &v16) != 2 )
    KeBugCheckEx(0xC0u, v11, v10, 4uLL, 0LL);
  return WPP_RECORDER_SF_DDDdDd(
           a7,
           a5,
           (unsigned __int8)v10 >> 5,
           v14,
           4,
           v11,
           v10 & 0x1F,
           (unsigned __int8)v10 >> 5,
           a5,
           *v8,
           a2);
}
