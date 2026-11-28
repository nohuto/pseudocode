/*
 * XREFs of PciProbeConfigRegistersRaw @ 0x1C0006D40
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C0006B80 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        unsigned int BugCheckParameter3,
        unsigned int Size)
{
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rbp
  __int64 result; // rax

  v9 = a3;
  v10 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 8)) != Size )
    goto LABEL_6;
  memset(a5, 255, Size);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(a1 + 40))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v10,
         (unsigned int)v9,
         a5,
         BugCheckParameter3,
         Size) != Size )
    goto LABEL_5;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(a1 + 32))(
         *(_QWORD *)(a1 + 8),
         (unsigned int)v10,
         (unsigned int)v9,
         a5,
         BugCheckParameter3,
         Size) != Size )
LABEL_6:
    KeBugCheckEx(0xC0u, v10, v9, BugCheckParameter3, 1uLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, unsigned int))(a1 + 40))(
             *(_QWORD *)(a1 + 8),
             (unsigned int)v10,
             (unsigned int)v9,
             a4,
             BugCheckParameter3,
             Size);
  if ( (_DWORD)result != Size )
LABEL_5:
    KeBugCheckEx(0xC0u, v10, v9, BugCheckParameter3, 0LL);
  return result;
}
