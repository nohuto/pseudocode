/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180071C00
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x180071C88 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180072468 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_InvokeCtxMenu(LPCITEMIDLIST *this)
{
  int v2; // ebx
  struct IContextMenu *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  v2 = SHGetUIObjectFromFullPIDL(this[10]);
  if ( v2 >= 0 )
    v2 = CShellExecute::_InvokeInProcExec((CShellExecute *)this, v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
