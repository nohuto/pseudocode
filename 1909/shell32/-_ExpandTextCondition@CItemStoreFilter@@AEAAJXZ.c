/*
 * XREFs of ?_ExpandTextCondition@CItemStoreFilter@@AEAAJXZ @ 0x180406ED0
 * Callers:
 *     ?SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z @ 0x180406BF0 (-SetTextFilterCondition@CItemStoreFilter@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z @ 0x180406C60 (-SetTextPropKeys@CItemStoreFilter@@UEAAJPEBU_tagpropertykey@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ExpandWordWheelFilter @ 0x1804F9858 (ExpandWordWheelFilter.c)
 */

__int64 __fastcall CItemStoreFilter::_ExpandTextCondition(CItemStoreFilter *this)
{
  int v2; // edx
  __int64 result; // rax

  SafeRelease<IItemCollection>((__int64 *)this + 7);
  v2 = *((_DWORD *)this + 18);
  result = 0LL;
  if ( v2 )
  {
    if ( *((_QWORD *)this + 6) )
      return ExpandWordWheelFilter(*((struct _tagpropertykey **)this + 8), v2);
  }
  return result;
}
