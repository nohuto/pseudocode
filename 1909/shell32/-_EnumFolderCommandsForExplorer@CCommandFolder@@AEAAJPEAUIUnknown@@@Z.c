/*
 * XREFs of ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039BF74
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800F3358 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800F34AC (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800F3600 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800F3880 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x18039BAE8 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039BC9C (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x18039C0FC (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18039C320 (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x18039C55C (-_UnduplicateCommands@CCommandFolder@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForExplorer(
        CCommandFolder *this,
        IUnknown *punk,
        const struct _GUID *a3)
{
  const struct _GUID *v5; // r8
  unsigned int v6; // ebx
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  struct IEnumExplorerCommand *v11; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v11 = 0LL;
  punka = 0LL;
  if ( CCommandFolder::_GetView(this, punk, a3, (void **)&punka) >= 0 )
  {
    IUnknown_QueryService(punka, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, &ppvOut);
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))punka->lpVtbl[1].Release)(
           punka,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v10) >= 0 )
    {
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &GUID_64961751_0835_43c0_8ffe_d57686530e64,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, IUnknown *, GUID *, struct IEnumExplorerCommand **))(*(_QWORD *)v9 + 24LL))(
          v9,
          punk,
          &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
          &v11);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  CCommandFolder::_AppendOrganizeCommand(this, punk);
  if ( ppvOut )
    CCommandFolder::_EnumLegacyCommands(this, (struct IShellFolderViewCB *)ppvOut);
  CCommandFolder::_AppendFolderTypeCommands(this, punk, v5);
  if ( v11 )
    CCommandFolder::_AppendCommands(this, v11);
  CCommandFolder::_UnduplicateCommands(this);
  CCommandFolder::_AdjustPosition(this);
  CCommandFolder::_AppendRightSideCommands(this, punk);
  v6 = *((_DWORD *)this + 20) == 0 ? 0x80004005 : 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punka);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return v6;
}
