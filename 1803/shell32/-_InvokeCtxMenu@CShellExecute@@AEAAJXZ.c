/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180059830
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800598B0 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18009C54C (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 */

__int64 __fastcall CShellExecute::_InvokeCtxMenu(LPCITEMIDLIST *this)
{
  int v2; // ebx
  struct IContextMenu *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v4);
  v2 = SHGetUIObjectFromFullPIDL(this[9]);
  if ( v2 >= 0 )
    v2 = CShellExecute::_InvokeInProcExec((CShellExecute *)this, v4);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v4);
  return (unsigned int)v2;
}
