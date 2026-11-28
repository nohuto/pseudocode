/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800C3CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18002E590 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18002E7B4 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180070C0C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x180076708 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800AD8B4 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800AEE6C (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800C3DCC (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800C5500 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x1801C80E0 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::OnSettingsChanged(CDefView *this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // ebp
  CDefView *v5; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  int v7; // r8d
  int v8; // edx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 138) )
  {
    v4 = 0;
    v5 = (CDefView *)((char *)this - 352);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 119));
      v4 = CDefView::_OnFolderFlagsChanged(v5, FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent(v5);
    if ( (v2 & 0x380) != 0 )
    {
      v7 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
        v7 = (v2 >> 7) & 1;
      v8 = v7 | 4;
      if ( (v2 & 0x200) == 0 )
        v8 = v7;
      CDefView::_OnColumnsChanged((__int64)v5, v8);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 119)) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v5)
        || !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 119)) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection(v5);
        CDefView::_CreateNewCollection((unsigned __int64)v5, 0, 0, *((_DWORD *)this + 131));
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
