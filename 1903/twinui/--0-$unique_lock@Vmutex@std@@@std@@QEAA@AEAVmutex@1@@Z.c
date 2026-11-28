/*
 * XREFs of ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180235878
 * Callers:
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023A7DC (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x18023ABF0 (-_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::unique_lock<std::mutex>(
        std::unique_lock<std::mutex> *this,
        std::mutex *_Mtx)
{
  this->_Pmtx = _Mtx;
  this->_Owns = 0;
  EnterCriticalSection(&_Mtx->_Mtx->cs);
  this->_Owns = 1;
}
