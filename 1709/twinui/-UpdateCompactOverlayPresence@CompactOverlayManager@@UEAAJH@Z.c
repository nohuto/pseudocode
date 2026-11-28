/*
 * XREFs of ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x18004D3E0
 * Callers:
 *     ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18004CF30 (-ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCompactOverlayManager@@@Z @ 0x1801E11F8 (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotif_ea_1801E11F8.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall CompactOverlayManager::UpdateCompactOverlayPresence(
        CompactOverlayManager *this,
        int compactOverlayWindowsPresent,
        HRESULT (__fastcall *a3)(IImmersiveShellHookService *this, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *))
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  const unsigned __int64 *v6; // [rsp+20h] [rbp-28h]
  unsigned int v7; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a3) = *(_DWORD *)&this->m_shellHookCookie.m_unregisterFunction._Space._Buffer[24] != 0;
  if ( (_BYTE)a3 == (compactOverlayWindowsPresent != 0) )
    return 0LL;
  if ( !compactOverlayWindowsPresent )
  {
    SmartCookie::Unregister((SmartCookie *)&this->m_appCollectionCookie.m_unregisterFunction._Space._Buffer[32]);
    return 0LL;
  }
  v4 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CompactOverlayManager *>(
         (SmartCookie *)&this->m_appCollectionCookie.m_unregisterFunction._Space._Buffer[32],
         (IImmersiveShellHookService *)this->_rgPublish._parrayT,
         a3,
         (HRESULT (__fastcall *)(IImmersiveShellHookService *, unsigned int))this,
         v6,
         v7,
         (CompactOverlayManager *)((char *)this - 88));
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1ACu,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v4);
  return v5;
}
