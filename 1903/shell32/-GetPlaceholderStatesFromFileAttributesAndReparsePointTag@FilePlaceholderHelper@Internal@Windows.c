/*
 * XREFs of ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x1804319C8
 * Callers:
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1803F663C (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x180431724 (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x18043187C (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804320B8 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
        Windows::Internal::FilePlaceholderHelper *this,
        ULONG a2)
{
  unsigned int v3; // esi
  BOOLEAN IsPartialPlaceholder; // al
  int v5; // r8d
  unsigned int v6; // ebx
  char PlaceholderStateFromAttributeTag; // al
  unsigned int v8; // ecx

  v3 = (unsigned int)this;
  IsPartialPlaceholder = RtlIsPartialPlaceholder((ULONG)this, a2);
  v5 = 0;
  if ( !IsPartialPlaceholder )
    v5 = 6;
  v6 = v5 | 1;
  if ( (v3 & 0x180000) != 0x80000 )
    v6 = v5;
  PlaceholderStateFromAttributeTag = CfGetPlaceholderStateFromAttributeTag(v3, a2);
  v8 = v6 | 8;
  if ( (PlaceholderStateFromAttributeTag & 1) == 0 )
    return v6;
  return v8;
}
