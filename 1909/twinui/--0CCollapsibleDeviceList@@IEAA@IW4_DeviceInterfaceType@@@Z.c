/*
 * XREFs of ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x18045685C
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x180458AA8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180458BE8 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall CCollapsibleDeviceList::CCollapsibleDeviceList(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 608) = 0;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  memset_0((void *)(a1 + 56), 0, 0x20CuLL);
  result = a1;
  *(_DWORD *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 52) = a3;
  return result;
}
