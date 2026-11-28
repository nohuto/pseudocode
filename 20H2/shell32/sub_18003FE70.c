/*
 * XREFs of sub_18003FE70 @ 0x18003FE70
 * Callers:
 *     sub_18000EC4C @ 0x18000EC4C (sub_18000EC4C.c)
 *     sub_18003FDDC @ 0x18003FDDC (sub_18003FDDC.c)
 *     ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x1800404D8 (--1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ.c)
 *     sub_18008BF70 @ 0x18008BF70 (sub_18008BF70.c)
 *     sub_1800B9A8C @ 0x1800B9A8C (sub_1800B9A8C.c)
 *     sub_1800D5020 @ 0x1800D5020 (sub_1800D5020.c)
 *     sub_1800D5FDC @ 0x1800D5FDC (sub_1800D5FDC.c)
 *     sub_18022B8C0 @ 0x18022B8C0 (sub_18022B8C0.c)
 *     sub_18027E0D8 @ 0x18027E0D8 (sub_18027E0D8.c)
 *     sub_1802AA6CC @ 0x1802AA6CC (sub_1802AA6CC.c)
 *     sub_1802EA5D0 @ 0x1802EA5D0 (sub_1802EA5D0.c)
 *     sub_18045B418 @ 0x18045B418 (sub_18045B418.c)
 *     sub_18045B4E4 @ 0x18045B4E4 (sub_18045B4E4.c)
 *     sub_18045B5A0 @ 0x18045B5A0 (sub_18045B5A0.c)
 *     sub_18045B770 @ 0x18045B770 (sub_18045B770.c)
 *     sub_18045B7B0 @ 0x18045B7B0 (sub_18045B7B0.c)
 *     sub_180484E00 @ 0x180484E00 (sub_180484E00.c)
 *     sub_1804DDC50 @ 0x1804DDC50 (sub_1804DDC50.c)
 *     sub_1804ED0BC @ 0x1804ED0BC (sub_1804ED0BC.c)
 *     sub_1804ED11C @ 0x1804ED11C (sub_1804ED11C.c)
 *     sub_180507480 @ 0x180507480 (sub_180507480.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 *     sub_1805098CC @ 0x1805098CC (sub_1805098CC.c)
 *     sub_180553968 @ 0x180553968 (sub_180553968.c)
 *     sub_1805541B0 @ 0x1805541B0 (sub_1805541B0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18003FE70(__int64 a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx

  *(_QWORD *)a1 = off_18058AF90;
  *(_QWORD *)(a1 + 8) = off_18058AEE8;
  *(_QWORD *)(a1 + 16) = off_18058AEC8;
  *(_QWORD *)(a1 + 24) = off_18058AEA8;
  v2 = off_18058AE88;
  *(_QWORD *)(a1 + 32) = off_18058AE88;
  v3 = *(void **)(a1 + 56);
  if ( v3 )
  {
    SetEvent(v3);
    LODWORD(v2) = CloseHandle(*(HANDLE *)(a1 + 56));
  }
  return (int)v2;
}
