/*
 * XREFs of ?_SetHoverRectangle@ShadingEngine@@AEAAXAEBUD2D_RECT_F@@@Z @ 0x180239880
 * Callers:
 *     ?DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z @ 0x180239220 (-DrawHoverRectangle@ShadingEngine@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180234508 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1802349E8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_InvalidateHoverRectangle@ShadingEngine@@AEAAXXZ @ 0x1802393B0 (-_InvalidateHoverRectangle@ShadingEngine@@AEAAXXZ.c)
 */

void __fastcall ShadingEngine::_SetHoverRectangle(ShadingEngine *this, const struct D2D_RECT_F *a2)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, (LPCRITICAL_SECTION *)this + 9);
  v4 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2->left - *((float *)this + 14))) & _xmm);
  if ( v4 > 0.0099999998
    || (v5 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2->top - *((float *)this + 15))) & _xmm), v5 > 0.0099999998)
    || (v6 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2->right - *((float *)this + 16))) & _xmm), v6 > 0.0099999998)
    || (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2->bottom - *((float *)this + 17))) & _xmm) > 0.0099999998 )
  {
    ShadingEngine::_InvalidateHoverRectangle(this);
    *(struct D2D_RECT_F *)((char *)this + 56) = *a2;
    ShadingEngine::_InvalidateHoverRectangle(this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
