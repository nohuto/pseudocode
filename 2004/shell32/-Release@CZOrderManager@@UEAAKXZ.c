/*
 * XREFs of ?Release@CZOrderManager@@UEAAKXZ @ 0x18008A9D0
 * Callers:
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x18008A938 (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18008AA40 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CZOrderManager::Release(CZOrderManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CZOrderManager::s_pInstance = 0LL;
    *(_QWORD *)this = &CZOrderManager::`vftable';
    if ( CZOrderManager::s_hHook )
    {
      UnhookWinEvent(CZOrderManager::s_hHook);
      CZOrderManager::s_hHook = 0LL;
    }
    CDSA_Base<HWND__ *>::Destroy((char *)this + 16);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
