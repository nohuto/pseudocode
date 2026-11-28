/*
 * XREFs of ?StartListeningForTargetWindowMoved@GamingOverlayExperienceManager@@UEAAJ_K@Z @ 0x1802561C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x180250EC0 (-GetParentIfCoreWindow@GamingOverlayExperienceManager@@AEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::StartListeningForTargetWindowMoved(
        GamingOverlayExperienceManager *this,
        HWND windowId)
{
  _RTL_CRITICAL_SECTION *p_OwningThread; // rdi
  GamingOverlayExperienceManager *v5; // rcx
  unsigned int LastError; // ebx
  HWND ParentIfCoreWindow; // rax
  const char *v8; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_OwningThread = (_RTL_CRITICAL_SECTION *)&this->m_cs.m_cs.OwningThread;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_cs.m_cs.OwningThread);
  if ( this->refCount_.refCount )
  {
    ParentIfCoreWindow = GamingOverlayExperienceManager::GetParentIfCoreWindow(v5, windowId);
    if ( PostMessageW((HWND)this->refCount_.refCount, 0x401u, (WPARAM)ParentIfCoreWindow, 0LL) )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x702u,
                    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                    v8);
  }
  else
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6FFu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147418113);
  }
  if ( p_OwningThread )
    LeaveCriticalSection(p_OwningThread);
  return LastError;
}
