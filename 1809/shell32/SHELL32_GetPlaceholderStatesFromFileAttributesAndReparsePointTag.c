/*
 * XREFs of SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1800AD750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(ULONG a1, ULONG a2)
{
  unsigned int v4; // ebx
  char PlaceholderStateFromAttributeTag; // al
  unsigned int v6; // ecx

  v4 = 0;
  if ( !RtlIsPartialPlaceholder(a1, a2) )
    v4 = 6;
  if ( (a1 & 0x80000) != 0 && (a1 & 0x100000) == 0 )
    v4 |= 1u;
  PlaceholderStateFromAttributeTag = CfGetPlaceholderStateFromAttributeTag(a1, a2);
  v6 = v4 | 8;
  if ( (PlaceholderStateFromAttributeTag & 1) == 0 )
    return v4;
  return v6;
}
