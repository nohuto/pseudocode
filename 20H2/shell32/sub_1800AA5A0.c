/*
 * XREFs of sub_1800AA5A0 @ 0x1800AA5A0
 * Callers:
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_180020378 @ 0x180020378 (sub_180020378.c)
 *     sub_1800258A0 @ 0x1800258A0 (sub_1800258A0.c)
 *     sub_180030AE0 @ 0x180030AE0 (sub_180030AE0.c)
 *     sub_180048160 @ 0x180048160 (sub_180048160.c)
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_180085054 @ 0x180085054 (sub_180085054.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800A5440 @ 0x1800A5440 (sub_1800A5440.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_1800AE818 @ 0x1800AE818 (sub_1800AE818.c)
 *     sub_1800BBC30 @ 0x1800BBC30 (sub_1800BBC30.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800D402C @ 0x1800D402C (sub_1800D402C.c)
 *     sub_1800D4CB0 @ 0x1800D4CB0 (sub_1800D4CB0.c)
 *     sub_1800D5C60 @ 0x1800D5C60 (sub_1800D5C60.c)
 *     sub_180102310 @ 0x180102310 (sub_180102310.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 *     sub_18010F200 @ 0x18010F200 (sub_18010F200.c)
 *     sub_180110780 @ 0x180110780 (sub_180110780.c)
 *     sub_1801BE8F0 @ 0x1801BE8F0 (sub_1801BE8F0.c)
 *     sub_1801EC354 @ 0x1801EC354 (sub_1801EC354.c)
 *     sub_1801F69F8 @ 0x1801F69F8 (sub_1801F69F8.c)
 *     sub_1801FF028 @ 0x1801FF028 (sub_1801FF028.c)
 *     sub_18026D9C4 @ 0x18026D9C4 (sub_18026D9C4.c)
 *     sub_180280C14 @ 0x180280C14 (sub_180280C14.c)
 *     sub_18029B424 @ 0x18029B424 (sub_18029B424.c)
 *     sub_180313204 @ 0x180313204 (sub_180313204.c)
 *     sub_18032E820 @ 0x18032E820 (sub_18032E820.c)
 *     sub_18032F690 @ 0x18032F690 (sub_18032F690.c)
 *     sub_18038EA60 @ 0x18038EA60 (sub_18038EA60.c)
 *     sub_18038EB20 @ 0x18038EB20 (sub_18038EB20.c)
 *     sub_1803C0634 @ 0x1803C0634 (sub_1803C0634.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 *     sub_1803CF954 @ 0x1803CF954 (sub_1803CF954.c)
 *     sub_18042B6F0 @ 0x18042B6F0 (sub_18042B6F0.c)
 *     sub_18042E368 @ 0x18042E368 (sub_18042E368.c)
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 *     sub_18045F920 @ 0x18045F920 (sub_18045F920.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 *     sub_180471DC0 @ 0x180471DC0 (sub_180471DC0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_18047E2E8 @ 0x18047E2E8 (sub_18047E2E8.c)
 *     sub_18047E414 @ 0x18047E414 (sub_18047E414.c)
 *     sub_1804E3B60 @ 0x1804E3B60 (sub_1804E3B60.c)
 *     sub_180515440 @ 0x180515440 (sub_180515440.c)
 *     sub_18051ABBC @ 0x18051ABBC (sub_18051ABBC.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_1800AA5A0(int *a1, int a2)
{
  int v3; // r8d
  unsigned int v4; // ecx
  unsigned int v5; // edi
  HANDLE ProcessHeap; // r10
  void *v8; // r8
  unsigned __int128 v9; // rax
  LPVOID v10; // rax

  if ( a2 < 0 )
    return 0LL;
  v3 = *a1;
  if ( a2 >= *a1 )
    return 0LL;
  if ( a2 < v3 - 1 )
  {
    memmove(
      (void *)(*((_QWORD *)a1 + 1) + (unsigned int)(a2 * a1[5])),
      (const void *)(*((_QWORD *)a1 + 1) + (unsigned int)(a1[5] * (a2 + 1))),
      (unsigned int)(a1[5] * (v3 - a2 - 1)));
    v3 = *a1;
  }
  v4 = a1[6];
  *a1 = v3 - 1;
  v5 = v3 - 1 + v4 - 1 - (v3 - 1 + v4 - 1) % v4;
  if ( (v5 & 0x80000000) == 0 && v5 < a1[4] )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (void *)*((_QWORD *)a1 + 1);
    v9 = (unsigned int)a1[5] * (unsigned __int128)v5;
    if ( is_mul_ok((unsigned int)a1[5], v5) )
    {
      if ( v8 )
        v10 = HeapReAlloc(ProcessHeap, DWORD2(v9), v8, (unsigned int)a1[5] * (unsigned __int64)v5);
      else
        v10 = HeapAlloc(ProcessHeap, DWORD2(v9), (unsigned int)a1[5] * (unsigned __int64)v5);
      if ( v10 )
        *((_QWORD *)a1 + 1) = v10;
    }
    a1[4] = v5;
  }
  return 1LL;
}
