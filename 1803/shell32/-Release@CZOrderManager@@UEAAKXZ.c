/*
 * XREFs of ?Release@CZOrderManager@@UEAAKXZ @ 0x1804483E0
 * Callers:
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x18044848C (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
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
    CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
