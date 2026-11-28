/*
 * XREFs of sub_1C000DE7C @ 0x1C000DE7C
 * Callers:
 *     sub_1C000DE08 @ 0x1C000DE08 (sub_1C000DE08.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C000DE7C(__int64 a1)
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
  if ( !byte_1C0035A80 )
  {
    v5 = 12LL;
    if ( (int)HeadlessDispatch(24LL, 0LL, 0LL, &byte_1C0035BD0, &v5) < 0 )
      byte_1C0035BD0 = 0;
    byte_1C0035A80 = 1;
  }
  if ( byte_1C0035BD0
    && !byte_1C0035BD1
    && (v4 = *(_DWORD *)(a1 + 28), word_1C0035BD6 == (unsigned __int16)(v4 >> 8))
    && byte_1C0035BD8 == (_BYTE)v4
    && byte_1C0035BD9 == (*(_BYTE *)(a1 + 32) & 0x1F)
    && byte_1C0035BDA == (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
