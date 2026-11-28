/*
 * XREFs of ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1802F1FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F215C (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1802F21D0 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F2274 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall SwitchItemCollection::OnApplicationViewChanged(
        SwitchItemCollection *this,
        IApplicationView *pView,
        int change,
        IUnknown *__formal)
{
  HRESULT updated; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !change )
  {
    updated = SwitchItemCollection::_AddViewItem((SwitchItemCollection *)((char *)this - 144), pView);
    if ( updated < 0 )
    {
      v5 = 68;
      goto LABEL_15;
    }
    return (unsigned int)updated;
  }
  if ( change == 1 )
  {
    updated = SwitchItemCollection::_RemoveViewItem((SwitchItemCollection *)((char *)this - 144), pView);
    if ( updated < 0 )
    {
      v5 = 71;
      goto LABEL_15;
    }
    return (unsigned int)updated;
  }
  if ( change <= 9 )
    return 0LL;
  if ( change > 11 )
  {
    if ( change == 12 )
    {
      updated = SwitchItemCollection::_UpdateThumbnailWindow((SwitchItemCollection *)((char *)this - 144), pView);
      if ( updated < 0 )
      {
        v5 = 78;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
          updated);
        return (unsigned int)updated;
      }
      return (unsigned int)updated;
    }
    return 0LL;
  }
  updated = SwitchItemCollection::_UpdateShowInSwitchers(
              (SwitchItemCollection *)((char *)this - 144),
              pView,
              change == 10);
  if ( updated < 0 )
  {
    v5 = 75;
    goto LABEL_15;
  }
  return (unsigned int)updated;
}
