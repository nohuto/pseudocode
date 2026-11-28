/*
 * XREFs of ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x1803ADF70
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EB63C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x180218DE0 (GetShellItemsAsTextHGLOBAL.c)
 */

void __fastcall CAutoComplete::_PasteItemsIfNoText(HWND *this)
{
  HANDLE ClipboardData; // rax
  LPVOID v3; // rax
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+28h] [rbp-20h] BYREF

  ClipboardData = GetClipboardData(0xDu);
  if ( ClipboardData )
  {
    GlobalUnlock(ClipboardData);
  }
  else if ( OleInitialize(0LL) >= 0 )
  {
    if ( OleGetClipboard(&ppDataObj) >= 0 )
    {
      if ( (int)GetShellItemsAsTextHGLOBAL((__int64)ppDataObj, 1, (STRSAFE_LPWSTR *)&hMem) >= 0 )
      {
        v3 = GlobalLock(hMem);
        if ( v3 )
        {
          SendMessageW(this[141], 0xC2u, 0LL, (LPARAM)v3);
          GlobalUnlock(hMem);
        }
        GlobalFree(hMem);
      }
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    OleUninitialize();
  }
}
