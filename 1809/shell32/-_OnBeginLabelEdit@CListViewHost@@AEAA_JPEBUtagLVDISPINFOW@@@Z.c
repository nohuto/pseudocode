/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18040EDF4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005533C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800C9220 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rcx
  unsigned int iItem; // edx
  IUnknown *v7; // rsi
  int FocusedGroup; // eax
  __int64 v9; // rbx
  int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  struct IListControlHost *v14; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v5 + 984) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 864) + 416LL))(*(_QWORD *)(v5 + 864), 5LL);
  iItem = a2->item.iItem;
  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, iItem, (struct IItem **)&punk) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 108) + 432LL))(*((_QWORD *)this + 108), &v12) >= 0 )
  {
    v14 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v14) >= 0
      && (*(int (__fastcall **)(struct IListControlHost *, IUnknown *, __int64))(*(_QWORD *)v14 + 96LL))(v14, punk, v12) >= 0 )
    {
      v7 = punk;
      v4 = 0;
      FocusedGroup = CListViewHost::_GetFocusedGroup(this);
      v9 = *((_QWORD *)this + 106);
      v10 = FocusedGroup;
      IUnknown_Set((IUnknown **)(v9 + 48), v7);
      *(_DWORD *)(v9 + 56) = v10;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return v4;
}
