/*
 * XREFs of ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1804F1380
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180513030 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180514DB0 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180515FD0 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 */

void __fastcall CNotifySubclassWndProc::_FlushNotifyMessages(CNotifySubclassWndProc *this, HWND a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  _DWORD *ItemPtr; // rbp
  UINT j; // r8d
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 1);
    v6 = v5 ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v5, i);
    for ( j = ItemPtr[3]; PeekMessageW(&Msg, a2, j, j, 1u); j = ItemPtr[3] )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
}
