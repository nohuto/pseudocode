/*
 * XREFs of PciDevice_QueryDeviceText @ 0x1C0048950
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryDeviceText @ 0x1C0048990 (PciQueryDeviceText.c)
 */

__int64 __fastcall PciDevice_QueryDeviceText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(unsigned int *)(a2 + 8);
  v6 = 0LL;
  result = PciQueryDeviceText(a3, v3, a3, &v6);
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 56) = v6;
  return result;
}
