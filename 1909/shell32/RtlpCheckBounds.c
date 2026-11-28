/*
 * XREFs of RtlpCheckBounds @ 0x18022FBC8
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x18022F60C (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x18022FC04 (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpFindVersionResource @ 0x18022FC7C (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x18022FED8 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x18022FF80 (RtlpGetNextVerSibling.c)
 *     RtlpGetVerValue @ 0x18022FFE0 (RtlpGetVerValue.c)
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
