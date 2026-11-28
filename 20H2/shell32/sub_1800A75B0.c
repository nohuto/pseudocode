/*
 * XREFs of sub_1800A75B0 @ 0x1800A75B0
 * Callers:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_18001F83C @ 0x18001F83C (sub_18001F83C.c)
 *     sub_180023210 @ 0x180023210 (sub_180023210.c)
 *     sub_180033730 @ 0x180033730 (sub_180033730.c)
 *     sub_180040A5C @ 0x180040A5C (sub_180040A5C.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_18006B4A0 @ 0x18006B4A0 (sub_18006B4A0.c)
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_180077428 @ 0x180077428 (sub_180077428.c)
 *     sub_180077838 @ 0x180077838 (sub_180077838.c)
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_180085948 @ 0x180085948 (sub_180085948.c)
 *     sub_1800A2A8C @ 0x1800A2A8C (sub_1800A2A8C.c)
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 *     sub_1800CBE38 @ 0x1800CBE38 (sub_1800CBE38.c)
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1800F2674 @ 0x1800F2674 (sub_1800F2674.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 *     sub_18020DA0C @ 0x18020DA0C (sub_18020DA0C.c)
 *     sub_18023DD48 @ 0x18023DD48 (sub_18023DD48.c)
 *     sub_18023E13C @ 0x18023E13C (sub_18023E13C.c)
 *     sub_180240810 @ 0x180240810 (sub_180240810.c)
 *     sub_1802431B0 @ 0x1802431B0 (sub_1802431B0.c)
 *     sub_18027DF4C @ 0x18027DF4C (sub_18027DF4C.c)
 *     sub_18029891C @ 0x18029891C (sub_18029891C.c)
 *     sub_1802B5D78 @ 0x1802B5D78 (sub_1802B5D78.c)
 *     sub_1802EA478 @ 0x1802EA478 (sub_1802EA478.c)
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 *     sub_1802EC440 @ 0x1802EC440 (sub_1802EC440.c)
 *     sub_1802ED548 @ 0x1802ED548 (sub_1802ED548.c)
 *     sub_180323A00 @ 0x180323A00 (sub_180323A00.c)
 *     sub_18032EAC0 @ 0x18032EAC0 (sub_18032EAC0.c)
 *     sub_18032EBA0 @ 0x18032EBA0 (sub_18032EBA0.c)
 *     sub_1803304F0 @ 0x1803304F0 (sub_1803304F0.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_18038DE70 @ 0x18038DE70 (sub_18038DE70.c)
 *     sub_18038E4E8 @ 0x18038E4E8 (sub_18038E4E8.c)
 *     sub_18039F9F4 @ 0x18039F9F4 (sub_18039F9F4.c)
 *     sub_1803B205C @ 0x1803B205C (sub_1803B205C.c)
 *     sub_1803B4660 @ 0x1803B4660 (sub_1803B4660.c)
 *     sub_1803BF8B0 @ 0x1803BF8B0 (sub_1803BF8B0.c)
 *     sub_1803C0634 @ 0x1803C0634 (sub_1803C0634.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 *     sub_18042B20C @ 0x18042B20C (sub_18042B20C.c)
 *     sub_1804320FC @ 0x1804320FC (sub_1804320FC.c)
 *     sub_18043D444 @ 0x18043D444 (sub_18043D444.c)
 *     sub_18043DA08 @ 0x18043DA08 (sub_18043DA08.c)
 *     sub_18047C9B0 @ 0x18047C9B0 (sub_18047C9B0.c)
 *     sub_1804BA75C @ 0x1804BA75C (sub_1804BA75C.c)
 *     sub_18051534C @ 0x18051534C (sub_18051534C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800A75B0(LPVOID lpMem, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // eax
  int i; // edi
  HANDLE ProcessHeap; // rax
  __int64 v9; // rcx
  HANDLE v10; // rax

  if ( a2 )
  {
    if ( !lpMem )
      return;
    v6 = *(_DWORD *)lpMem;
    for ( i = 0; i < *(_DWORD *)lpMem; ++i )
    {
      v9 = 0LL;
      if ( i >= 0 && i < v6 )
        v9 = *((_QWORD *)lpMem + 1) + (unsigned int)(i * *((_DWORD *)lpMem + 5));
      if ( !a2(v9, a3) )
        break;
      v6 = *(_DWORD *)lpMem;
    }
  }
  if ( lpMem )
  {
    if ( !*((_QWORD *)lpMem + 1)
      || (v10 = GetProcessHeap(), HeapFree(v10, 0, *((LPVOID *)lpMem + 1)))
      || sub_180036360() >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      if ( !HeapFree(ProcessHeap, 0, lpMem) )
        sub_180036360();
    }
  }
}
