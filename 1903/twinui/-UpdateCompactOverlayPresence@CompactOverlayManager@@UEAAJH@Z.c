/*
 * XREFs of ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x180032CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCompactOverlayManager@@@Z @ 0x1801982B4 (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotif_ea_1801982B4.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall CompactOverlayManager::UpdateCompactOverlayPresence(
        CompactOverlayManager *this,
        int compactOverlayWindowsPresent,
        __int64 a3,
        HRESULT (__fastcall *a4)(IImmersiveShellHookService *this, unsigned int))
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  const unsigned __int64 *v7; // [rsp+20h] [rbp-28h]
  unsigned int v8; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (*(_DWORD *)&this->m_shellHookCookie.m_unregisterFunction.__buf_.__data[24] != 0) == (compactOverlayWindowsPresent != 0) )
    return 0LL;
  if ( !compactOverlayWindowsPresent )
  {
    SmartCookie::Unregister((SmartCookie *)&this->m_appCollectionCookie.m_unregisterFunction.__buf_.__data[32]);
    return 0LL;
  }
  v5 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CompactOverlayManager *>(
         (SmartCookie *)&this->m_appCollectionCookie.m_unregisterFunction.__buf_.__data[32],
         (IImmersiveShellHookService *)this->_rgPublish._parrayT,
         (HRESULT (__fastcall *)(IImmersiveShellHookService *, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *))&this->m_appCollectionCookie.m_unregisterFunction.__buf_.__data[32],
         a4,
         v7,
         v8,
         (CompactOverlayManager *)((char *)this - 88));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x145u,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v5);
  return v6;
}
