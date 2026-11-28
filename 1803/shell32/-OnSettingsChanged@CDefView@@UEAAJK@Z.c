/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800B1260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180077EB0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18007D478 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18007DE98 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18007ED9C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180099870 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800B1320 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180180418 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x1801804E4 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x180193B68 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::OnSettingsChanged(CDefView *this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v5; // r14d
  CDefView *v6; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  int v8; // r8d
  int v9; // edx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 138) )
  {
    v5 = 0;
    v6 = (CDefView *)((char *)this - 352);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 119));
      v5 = CDefView::_OnFolderFlagsChanged(v6, FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent(v6);
    if ( (v2 & 0x380) != 0 )
    {
      v8 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
        v8 = (v2 >> 7) & 1;
      v9 = v8 | 4;
      if ( (v2 & 0x200) == 0 )
        v9 = v8;
      CDefView::_OnColumnsChanged((__int64)v6, v9);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 119)) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v5 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v6)
        || !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 119)) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection(v6);
        CDefView::_CreateNewCollection((__int64)v6, 0, 0, *((_DWORD *)this + 131));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 110);
      if ( v10 )
      {
        v13 = 0LL;
        if ( (**v10)(v10, &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d, &v13) >= 0 )
        {
          v11 = *((_QWORD *)this + 119);
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 264LL))(
                 v11,
                 &GUID_71233fa0_8b30_45bb_8275_d4106df98734,
                 &v12) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v12);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
        }
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return 0LL;
}
