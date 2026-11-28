/*
 * XREFs of CalcStringContiguousBufferSizeFromLength @ 0x1C01B3934
 * Callers:
 *     GetAttribute @ 0x1C01B32C8 (GetAttribute.c)
 * Callees:
 *     RtlUShortAdd @ 0x1C01B16D0 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall CalcStringContiguousBufferSizeFromLength(USHORT a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  _DWORD *v3; // r9
  USHORT pusResult; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  pusResult = 0;
  result = RtlUShortAdd(a1, 2u, &pusResult);
  if ( result >= 0 )
  {
    *v3 = pusResult + 16;
    return 0;
  }
  return result;
}
