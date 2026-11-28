/*
 * XREFs of ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x180051FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_Ref_count_base@2@@Z @ 0x1800517EC (-_Reset0@-$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_.c)
 */

std::shared_ptr<wil::srwlock> *__fastcall CGlobalRudeWindowManager::GetLock(
        CGlobalRudeWindowManager *this,
        std::shared_ptr<wil::srwlock> *result)
{
  std::_Ref_count_base *Maxidx; // r8
  wil::srwlock *Mask; // rdx

  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  Maxidx = (std::_Ref_count_base *)this->m_fullscreenWindows._Maxidx;
  Mask = (wil::srwlock *)this->m_fullscreenWindows._Mask;
  if ( Maxidx )
    _InterlockedIncrement((volatile signed __int32 *)&Maxidx->_Uses);
  std::_Ptr_base<BroadcastDVRActiveAppInfo>::_Reset0(result, Mask, Maxidx);
  return result;
}
