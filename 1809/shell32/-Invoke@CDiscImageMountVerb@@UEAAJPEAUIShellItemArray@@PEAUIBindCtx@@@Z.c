/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803657C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x18011E358 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18011E4E4 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z @ 0x180199700 (-SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180324284 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  IUnknown **v5; // rbx
  int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // r8

  CItemSetOperations::SetViewState(this - 10, a2);
  v5 = this - 14;
  v6 = 0;
  v7 = 0;
  if ( (unsigned int)CExecuteCommandBase::_SelectionCount((CExecuteCommandBase *)v5) )
  {
    while ( v6 >= 0 )
    {
      v6 = CDiscImageMountVerb::CheckSmartScreen(v5, v7++);
      if ( v7 >= (unsigned int)CExecuteCommandBase::_SelectionCount((CExecuteCommandBase *)v5) )
      {
        if ( v6 < 0 )
          return 0LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    CDiscImageMountVerb::InvokeCommand((CDiscImageMountVerb *)v5, (struct IShellItemArray *)a2, v8);
  }
  return 0LL;
}
