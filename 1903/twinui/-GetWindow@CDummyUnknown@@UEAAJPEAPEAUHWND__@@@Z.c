/*
 * XREFs of ?GetWindow@CDummyUnknown@@UEAAJPEAPEAUHWND__@@@Z @ 0x18030EFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::GetWindow(CDummyUnknown *this, HWND__ **phwnd)
{
  *phwnd = this->_hwnd;
  return this->_hwnd == 0LL ? 0x80004001 : 0;
}
