/*
 * XREFs of ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x18023ABF0
 * Callers:
 *     ?DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z @ 0x18023A590 (-DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180235878 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180235D58 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_InvalidateHoverRectangle@ShadingEngine@@AEAAXXZ @ 0x18023A720 (-_InvalidateHoverRectangle@ShadingEngine@@AEAAXXZ.c)
 */

void __fastcall ShadingEngine::_SetHoverRectangle(ShadingEngine *this, const D2D_RECT_F *hoverRectangle)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  std::unique_lock<std::mutex> lock; // [rsp+28h] [rbp-20h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>(&lock, &this->m_hoverRectangleLock);
  v4 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(hoverRectangle->left - this->m_hoverRectangle.left)) & _xmm);
  if ( v4 > 0.0099999998
    || (v5 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(hoverRectangle->top - this->m_hoverRectangle.top)) & _xmm),
        v5 > 0.0099999998)
    || (v6 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(hoverRectangle->right - this->m_hoverRectangle.right)) & _xmm),
        v6 > 0.0099999998)
    || (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(hoverRectangle->bottom - this->m_hoverRectangle.bottom)) & _xmm) > 0.0099999998 )
  {
    ShadingEngine::_InvalidateHoverRectangle(this);
    this->m_hoverRectangle = *hoverRectangle;
    ShadingEngine::_InvalidateHoverRectangle(this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&lock);
}
