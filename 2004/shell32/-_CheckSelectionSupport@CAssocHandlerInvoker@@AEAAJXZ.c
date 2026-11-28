/*
 * XREFs of ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x180285A7C
 * Callers:
 *     ?Invoke@CAssocHandlerInvoker@@UEAAJXZ @ 0x180283E70 (-Invoke@CAssocHandlerInvoker@@UEAAJXZ.c)
 *     ?SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ @ 0x180285330 (-SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ @ 0x180285B44 (-_ClearContextMenu@CAssocHandlerInvoker@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocHandlerInvoker::_CheckSelectionSupport(CAssocHandlerInvoker *this)
{
  HMENU PopupMenu; // rax
  int v3; // eax
  HMENU v4; // rcx
  UINT MenuDefaultItem; // eax

  if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 10) == 1 )
  {
    PopupMenu = CreatePopupMenu();
    *((_QWORD *)this + 6) = PopupMenu;
    if ( PopupMenu )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**((_QWORD **)this + 4) + 24LL))(
             *((_QWORD *)this + 4),
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             513);
      *((_DWORD *)this + 10) = v3;
      if ( v3 < 0
        || (v4 = (HMENU)*((_QWORD *)this + 6),
            *((_DWORD *)this + 10) = 0,
            MenuDefaultItem = GetMenuDefaultItem(v4, 0, 0),
            MenuDefaultItem == -1) )
      {
        CAssocHandlerInvoker::_ClearContextMenu(this);
      }
      else
      {
        *((_QWORD *)this + 7) = (unsigned __int16)(MenuDefaultItem - 1);
      }
    }
    else
    {
      CAssocHandlerInvoker::_ClearContextMenu(this);
      *((_DWORD *)this + 10) = ResultFromKnownLastError();
    }
  }
  return *((unsigned int *)this + 10);
}
