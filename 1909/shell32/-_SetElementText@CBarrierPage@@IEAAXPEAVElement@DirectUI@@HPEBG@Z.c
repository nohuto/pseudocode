/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803FE824
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803FDAD0 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803FE5EC (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z @ 0x1803FE6C0 (-_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z.c)
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1803FE794 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000BA50 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CBarrierPage::_SetElementText(
        CBarrierPage *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, a3, (__int64)&hMem, a4) >= 0 )
  {
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
}
