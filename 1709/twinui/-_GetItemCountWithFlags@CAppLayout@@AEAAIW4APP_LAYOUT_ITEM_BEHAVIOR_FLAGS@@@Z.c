/*
 * XREFs of ?_GetItemCountWithFlags@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A98C0
 * Callers:
 *     ?GetItemCountWithFlags@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A8060 (-GetItemCountWithFlags@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x1804A8DA0 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_GetItemCountWithFlags(CAppLayout *this, APP_LAYOUT_ITEM_BEHAVIOR_FLAGS flags)
{
  unsigned __int64 celem; // rsi
  unsigned int v3; // ebx
  unsigned __int64 i; // rbp
  IAppLayoutItem *ptr; // rcx
  APP_LAYOUT_ITEM_BEHAVIOR_FLAGS v8; // eax
  unsigned int v9; // ecx

  celem = this->_rgItems._celem;
  v3 = 0;
  for ( i = 0LL; i < celem; v3 = v9 )
  {
    ptr = this->_rgItems._parray[i++].ptr_;
    v8 = ptr->GetBehaviorFlags(ptr);
    v9 = v3 + 1;
    if ( (flags & v8) != flags )
      v9 = v3;
  }
  return v3;
}
