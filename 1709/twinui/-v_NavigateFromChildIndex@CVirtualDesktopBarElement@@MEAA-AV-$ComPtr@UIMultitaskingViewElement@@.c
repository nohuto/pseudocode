/*
 * XREFs of ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180311840
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800C0C70 (-v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA-AV-$ComPtr@UIMultitaskingViewElemen.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CVirtualDesktopBarElement::v_NavigateFromChildIndex(
        CVirtualDesktopContainerElement *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir,
        NavigationType navType)
{
  unsigned int v5; // ebx
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  int v11; // r10d
  bool v12; // zf

  v5 = navDir;
  if ( navDir - 3 <= 1 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v10 = IsBiDiLocale(ThreadUILanguage);
    v11 = 0;
    if ( v10 )
      v12 = v5 == 3;
    else
      v12 = v5 == 4;
    LOBYTE(v11) = !v12;
    v5 = v11 + 5;
  }
  CMultitaskingViewElementBase::v_NavigateFromChildIndex(this, result, iChild, v5, navType);
  return result;
}
