/*
 * XREFs of ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18042CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18042EE50 (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?_UnadviseItem@CViewGroup@@AEAAXXZ @ 0x180431E88 (-_UnadviseItem@CViewGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CViewGroup::OnItemChanged(__int64 a1)
{
  CViewGroup *v1; // rdi
  __int64 v3; // rbx

  v1 = (CViewGroup *)(a1 - 8);
  if ( (int)CViewGroup::_CreateCollection(
              (CViewGroup *)(a1 - 8),
              *(struct IResultShape **)(a1 + 48),
              *(HWND *)(a1 + 56)) >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( !*(_DWORD *)(v3 + 1056) )
    {
      if ( PostMessageW(*(HWND *)(v3 + 832), 0x4AAu, 0LL, 0LL) )
        *(_DWORD *)(v3 + 1056) = 1;
    }
  }
  CViewGroup::_UnadviseItem(v1);
  return 0LL;
}
