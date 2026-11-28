/*
 * XREFs of ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800E1940
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1800E05F0 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewControl::_ConnectToView(ViewControl *this, BOOL a2)
{
  HRESULT v4; // ebp
  _DWORD *v6; // rdi
  __int64 *v7; // rbx
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    v4 = IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             &punkTarget);
      if ( v4 >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)this + 60,
               0LL);
        if ( v4 >= 0 )
          IUnknown_Set((IUnknown **)this + 31, punkTarget);
        ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else
  {
    v6 = (_DWORD *)((char *)this + 240);
    v7 = (__int64 *)((char *)this + 248);
    v4 = ConnectToConnectionPoint(
           (IUnknown *)(((unsigned __int64)this + 224) & -(__int64)(this != 0LL)),
           &DIID_DShellFolderViewEvents,
           0,
           *((IUnknown **)this + 31),
           (DWORD *)this + 60,
           0LL);
    SafeRelease<IItemCollection>(v7);
    *v6 = 0;
  }
  return (unsigned int)v4;
}
