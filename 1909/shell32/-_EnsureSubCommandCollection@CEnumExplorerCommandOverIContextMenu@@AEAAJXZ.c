/*
 * XREFs of ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ @ 0x1802EB9CC
 * Callers:
 *     ?Next@CEnumExplorerCommandOverIContextMenu@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1802EB440 (-Next@CEnumExplorerCommandOverIContextMenu@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18004CD04 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB71C (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::_EnsureSubCommandCollection(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2)
{
  int Instance; // ebx
  struct IObjectCollection *v5; // [rsp+20h] [rbp-18h] BYREF

  Instance = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v5 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v5);
    if ( Instance >= 0 )
    {
      Instance = CEnumExplorerCommandOverIContextMenu::_CreateSubCommands(this, v5);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, char *))v5->lpVtbl->QueryInterface)(
                     v5,
                     &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
                     (char *)this + 40);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
  }
  return (unsigned int)Instance;
}
