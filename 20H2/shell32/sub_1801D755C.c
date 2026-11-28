/*
 * XREFs of sub_1801D755C @ 0x1801D755C
 * Callers:
 *     sub_1801D0D4C @ 0x1801D0D4C (sub_1801D0D4C.c)
 *     sub_1801D581C @ 0x1801D581C (sub_1801D581C.c)
 * Callees:
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 */

__int64 __fastcall sub_1801D755C(volatile signed __int32 *pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  _InterlockedIncrement(pData + 32);
  if ( !SHCreateThread(sub_1801D8F80, (void *)pData, 8u, 0LL) )
  {
    sub_1800D6FC0(pData);
    return (unsigned int)-2147467259;
  }
  return v2;
}
