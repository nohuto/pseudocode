/*
 * XREFs of ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180089BF0
 * Callers:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180018758 (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180089B60 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CHWNDView::GetClassInfoW(CHWNDView *this)
{
  return CHWNDView::Class;
}
