/*
 * XREFs of ?GetClassInfoW@AppItemList@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18009FF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall AppItemList::GetClassInfoW(AppItemList *this)
{
  return AppItemList::s_pClassInfo;
}
