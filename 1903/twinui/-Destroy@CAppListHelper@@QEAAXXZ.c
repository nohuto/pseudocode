/*
 * XREFs of ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1802A9EDC
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x1802A9AB0 (--1CSimpleAppList@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppListHelper::Destroy(CAppListHelper *this)
{
  HWND__ *hwnd; // rsi

  hwnd = this->_hwnd;
  EnterCriticalSection(&this->_csHWND);
  this->_peSimpleAppList = 0LL;
  this->_hwnd = 0LL;
  LeaveCriticalSection(&this->_csHWND);
  if ( hwnd )
    DestroyWindow(hwnd);
}
