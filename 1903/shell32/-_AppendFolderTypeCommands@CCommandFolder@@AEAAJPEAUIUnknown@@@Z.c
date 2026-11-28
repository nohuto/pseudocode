/*
 * XREFs of ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039C3EC
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039C6C4 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004C1C8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800DB9DC (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800F40F0 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18039CA70 (-_GetView@CCommandFolder@@AEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::_AppendFolderTypeCommands(
        CCommandFolder *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  int View; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  struct IEnumExplorerCommand *v8; // [rsp+38h] [rbp-48h] BYREF
  void *v9; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v11; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v12; // [rsp+60h] [rbp-20h] BYREF

  punk = 0LL;
  View = CCommandFolder::_GetView(this, a2, a3, (void **)&punk);
  if ( View >= 0 )
  {
    View = SHGetIDListFromObject(punk, &ppidl);
    if ( View >= 0 )
    {
      View = GetShellFolderType(ppidl, &v12);
      if ( View >= 0 )
      {
        v9 = 0LL;
        v11 = v12;
        View = _GetOrCreateFolderTypeDescription(&v11, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9);
        if ( View >= 0 )
        {
          *(_QWORD *)&v11.Data1 = 0LL;
          View = (*(__int64 (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
          if ( View >= 0 )
          {
            v8 = 0LL;
            View = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, GUID *, struct IEnumExplorerCommand **))(**(_QWORD **)&v11.Data1 + 24LL))(
                     *(_QWORD *)&v11.Data1,
                     a2,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     &v8);
            if ( View >= 0 )
              View = CCommandFolder::_AppendCommands(this, v8);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
        }
        if ( v9 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)View;
}
