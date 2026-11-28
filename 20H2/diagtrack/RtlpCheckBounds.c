/*
 * XREFs of RtlpCheckBounds @ 0x180123CC0
 * Callers:
 *     RtlpGetFirstVerChild @ 0x180123B3C (RtlpGetFirstVerChild.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x180123BE4 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpGetNextVerSibling @ 0x180123C60 (RtlpGetNextVerSibling.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180123CFC (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpFindVersionResource @ 0x1801242B4 (RtlpFindVersionResource.c)
 *     RtlpGetVerValue @ 0x18026D550 (RtlpGetVerValue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpCheckBounds(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
