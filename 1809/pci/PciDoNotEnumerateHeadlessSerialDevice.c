/*
 * XREFs of PciDoNotEnumerateHeadlessSerialDevice @ 0x1C0005EF4
 * Callers:
 *     PciDoNotEnumerate @ 0x1C0005E80 (PciDoNotEnumerate.c)
 * Callees:
 *     <none>
 */

char __fastcall PciDoNotEnumerateHeadlessSerialDevice(__int64 a1)
{
  char v3; // al
  unsigned int v4; // edx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 44) )
    return 0;
  if ( *(_BYTE *)(a1 + 37) != 7 )
    return 0;
  v3 = *(_BYTE *)(a1 + 38);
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
    && !byte_1C002D7B9
    && (v4 = *(_DWORD *)(a1 + 24), word_1C002D7BE == (unsigned __int16)(v4 >> 8))
    && byte_1C002D7C0 == (_BYTE)v4
    && byte_1C002D7C1 == (*(_BYTE *)(a1 + 28) & 0x1F)
    && byte_1C002D7C2 == (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5 )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
