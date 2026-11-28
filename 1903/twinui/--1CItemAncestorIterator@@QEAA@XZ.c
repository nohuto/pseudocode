/*
 * XREFs of ??1CItemAncestorIterator@@QEAA@XZ @ 0x180343CB0
 * Callers:
 *     __lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()_::_1_::dtor$0 @ 0x1803441F6 (__lambda_eb5a5e79d78d0438caa4f3c1282ad69a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemAncestorIterator::~CItemAncestorIterator(CItemAncestorIterator *this)
{
  CoTaskMemFree(this->_pidlFull);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_shellFolderCur);
}
