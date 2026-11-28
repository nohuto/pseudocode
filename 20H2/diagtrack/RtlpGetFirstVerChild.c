/*
 * XREFs of RtlpGetFirstVerChild @ 0x180123B3C
 * Callers:
 *     RtlpFindNamedVerChild @ 0x180123A80 (RtlpFindNamedVerChild.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180123CFC (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x180123BE4 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpCheckBounds @ 0x180123CC0 (RtlpCheckBounds.c)
 *     RtlpUntrustedStringLengthW @ 0x180124250 (RtlpUntrustedStringLengthW.c)
 */

__int64 __fastcall RtlpGetFirstVerChild(unsigned __int16 *a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r11
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx

  v2 = *a1;
  if ( (unsigned int)RtlpCheckBounds(a2, 8LL, a1, *a1) )
  {
    v6 = RtlpUntrustedStringLengthW(a2 + 6, a1, v2);
    if ( v6 )
    {
      v7 = (a2 + 11 + 2 * v6) & 0xFFFFFFFFFFFFFFFCuLL;
      v8 = RtlpDetermineVersionResourceValueLengthInBytes(a1, a2, v7);
      v9 = RtlpCheckBounds((v8 + v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL, 8LL, a1, v2);
      return v10 & -(__int64)(v9 != 0);
    }
  }
  return v5;
}
