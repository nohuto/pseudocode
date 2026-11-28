/*
 * XREFs of ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x1802FEA18
 * Callers:
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800D0E40 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CSwitchItemGrid::_HorizontalNavigateFromIndex(
        CSwitchItemGrid *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir)
{
  LANGID ThreadUILanguage; // ax
  int v9; // eax
  int v10; // r9d
  bool v11; // zf

  ThreadUILanguage = GetThreadUILanguage();
  v9 = IsBiDiLocale(ThreadUILanguage);
  v10 = 0;
  if ( v9 )
    v11 = navDir == 3;
  else
    v11 = navDir == 4;
  LOBYTE(v10) = !v11;
  this->v_NavigateFromChildIndex(this, result, iChild, v10 + 5, Mouse);
  return result;
}
