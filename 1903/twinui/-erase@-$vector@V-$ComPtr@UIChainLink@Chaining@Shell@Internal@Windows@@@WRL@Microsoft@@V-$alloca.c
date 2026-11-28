/*
 * XREFs of ?erase@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x1802D6C74
 * Callers:
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802CA234 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> > > > *__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::erase(
        std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> > > > _Where)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Mylast; // rdi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v4; // rsi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v8; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> > > > *v9; // rax

  Mylast = this->_Mylast;
  v4 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&_Where._Ptr[1];
  if ( _Where._Ptr + 1 != Mylast )
  {
    do
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&v4[-1],
        v4);
      ++v4;
    }
    while ( v4 != (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Mylast );
    Mylast = this->_Mylast;
  }
  v8 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&Mylast[-1];
  do
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8++);
  while ( v8 != (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)Mylast );
  --this->_Mylast;
  v9 = result;
  result->_Ptr = _Where._Ptr;
  return v9;
}
