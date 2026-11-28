/*
 * XREFs of IppUpdateNeighborAddress @ 0x1C00A2EE8
 * Callers:
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C00A355C (IppNotifyNeighborChange.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

int __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  void *v6; // rbx
  size_t v8; // r14
  int result; // eax
  int v10; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+34h] [rbp-14h]

  v6 = (void *)(a1 + 136 + a3);
  v8 = a4;
  result = memcmp(v6, a2, a4);
  if ( result )
  {
    v10 = 0;
    v13 = 0;
    v12 = a4;
    v11 = v6;
    memmove(v6, a2, v8);
    return IppNotifyNeighborChange(a1, 0LL, &v10, 4LL);
  }
  return result;
}
