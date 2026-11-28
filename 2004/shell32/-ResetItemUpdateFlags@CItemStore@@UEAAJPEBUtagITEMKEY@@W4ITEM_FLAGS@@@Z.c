/*
 * XREFs of ?ResetItemUpdateFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@@Z @ 0x1803A1640
 * Callers:
 *     <none>
 * Callees:
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x1803A1980 (-SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z.c)
 */

__int64 __fastcall CItemStore::ResetItemUpdateFlags(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( (a3 & 0xFFFEFFFF) == 0 )
    return CItemStore::SetItemIDListAndFlags(a1, a2, 0LL, a3, 0);
  return result;
}
