/*
 * XREFs of PciDoNotEnumerateHeadlessSerialDevice @ 0x1C000CC68
 * Callers:
 *     PciDoNotEnumerate @ 0x1C000CBF4 (PciDoNotEnumerate.c)
 * Callees:
 *     <none>
 */

char __fastcall PciDoNotEnumerateHeadlessSerialDevice(__int64 a1)
{
  char v3; // al
  unsigned int v4; // edx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 48) )
    return 0;
  if ( *(_BYTE *)(a1 + 41) != 7 )
    return 0;
  v3 = *(_BYTE *)(a1 + 42);
  if ( v3 )
  {
    if ( v3 != 3 )
      return 0;
  }
  if ( !PciHeadlessInfoInitialized )
  {
    v5 = 12LL;
    if ( (int)HeadlessDispatch(24LL, 0LL, 0LL, &PciHeadlessInfo, &v5) < 0 )
      PciHeadlessInfo = 0;
    PciHeadlessInfoInitialized = 1;
  }
  if ( PciHeadlessInfo
    && !byte_1C002E7D9
    && (v4 = *(_DWORD *)(a1 + 28), word_1C002E7DE == (unsigned __int16)(v4 >> 8))
    && byte_1C002E7E0 == (_BYTE)v4
    && byte_1C002E7E1 == (*(_BYTE *)(a1 + 32) & 0x1F)
    && byte_1C002E7E2 == (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
