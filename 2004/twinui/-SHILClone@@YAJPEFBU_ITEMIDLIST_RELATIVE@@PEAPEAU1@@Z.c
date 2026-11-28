/*
 * XREFs of ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1801A6BF4
 * Callers:
 *     PropVariantToIDList @ 0x1801A6DD0 (PropVariantToIDList.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BF464 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?GetCurFolder@CAppInstanceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802DBF00 (-GetCurFolder@CAppInstanceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802DCDA0 (-Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E1CA8 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHILClone(const ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  struct _ITEMIDLIST_RELATIVE *v2; // r8
  __int64 result; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v2 = (struct _ITEMIDLIST_RELATIVE *)ILClone(a1);
    result = v2 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
  }
  *a2 = v2;
  return result;
}
