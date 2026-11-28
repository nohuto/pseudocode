/*
 * XREFs of sub_1C0053ED4 @ 0x1C0053ED4
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C0053ED4(__int64 a1)
{
  char result; // al
  char Buffer; // [rsp+40h] [rbp+8h] BYREF

  result = 0;
  Buffer = 0;
  if ( *(_BYTE *)(a1 + 49) )
  {
    if ( HalGetBusDataByOffset(PCIConfiguration, *(_DWORD *)(a1 + 28), *(_DWORD *)(a1 + 32), &Buffer, 0x3Cu, 1u) == 1 )
      return Buffer;
    else
      return *(_BYTE *)(a1 + 1084);
  }
  return result;
}
