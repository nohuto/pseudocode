/*
 * XREFs of ?Release@CZOrderManager@@UEAAKXZ @ 0x180083110
 * Callers:
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x180083080 (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180083178 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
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
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
