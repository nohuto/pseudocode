/*
 * XREFs of IppUpdateNeighborAddress @ 0x1C005B870
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162200 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C005A8F4 (IppNotifyNeighborChange.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 */

void __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v5; // edi
  void *v6; // rbx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  v5 = a4;
  v6 = (void *)(a1 + 136 + a3);
  if ( memcmp(v6, a2, a4) )
  {
    v9 = v5;
    v10 = 0;
    v8[0] = 0LL;
    v8[1] = v6;
    memmove(v6, a2, v5);
    IppNotifyNeighborChange(a1, 0, (__int64)v8, 4u);
  }
}
