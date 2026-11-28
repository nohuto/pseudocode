/*
 * XREFs of ?SetFolderSettings@CExplorerBrowser@@UEAAJPEBUFOLDERSETTINGS@@@Z @ 0x180253CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x180253DF8 (-_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SetFolderSettings(CExplorerBrowser *this, const struct FOLDERSETTINGS *a2)
{
  __int64 result; // rax
  struct IShellView *v4; // rdx

  result = 2147942487LL;
  if ( a2 )
  {
    v4 = (struct IShellView *)*((_QWORD *)this + 33);
    *((struct FOLDERSETTINGS *)this + 70) = *a2;
    *((_DWORD *)this + 144) = 1;
    return CExplorerBrowser::_ApplyFolderSettings((CExplorerBrowser *)((char *)this - 32), v4);
  }
  return result;
}
