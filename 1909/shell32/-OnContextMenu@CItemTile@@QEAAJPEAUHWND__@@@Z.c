/*
 * XREFs of ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803FA6A4
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803FA830 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800BEF54 (GetParentAndChildIDListFromItem.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801A133C (FreeConfirmConflictItem.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A1888 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180391B80 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     Create_ContextMenuWithoutVerbs @ 0x1804EBC60 (Create_ContextMenuWithoutVerbs.c)
 */

__int64 __fastcall CItemTile::OnContextMenu(CItemTile *this, HWND a2)
{
  int ParentAndChildIDListFromItem; // ebx
  struct IUnknown *v5; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v7[5]; // [rsp+50h] [rbp-9h] BYREF
  int v8; // [rsp+78h] [rbp+1Fh]
  struct IUnknown *v9; // [rsp+80h] [rbp+27h] BYREF
  struct IUnknown *v10; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v11; // [rsp+90h] [rbp+37h] BYREF
  tagPOINT Point; // [rsp+98h] [rbp+3Fh] BYREF

  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 26) + 32LL))(
                                   *((_QWORD *)this + 26),
                                   *((unsigned int *)this + 51),
                                   v7);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( v8 != 2 )
    {
      v11 = 0LL;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v7[0],
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v11,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        v9 = 0LL;
        ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, HWND, __int64, LPVOID *, GUID *, _QWORD, struct IUnknown **))(*(_QWORD *)v11 + 80LL))(
                                         v11,
                                         a2,
                                         1LL,
                                         &pv,
                                         &GUID_000214e4_0000_0000_c000_000000000046,
                                         0LL,
                                         &v9);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v5, (__int64 *)&v9);
          v10 = 0LL;
          if ( (int)Create_ContextMenuWithoutVerbs(v9) >= 0 )
            ATL::AtlComPtrAssign(&v5, v10);
          GetCursorPos(&Point);
          ParentAndChildIDListFromItem = SHTrackContextMenu((struct IContextMenu *)v5, 0LL, 0, Point.x, Point.y, 0LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v5);
        }
        CoTaskMemFree(pv);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    }
    FreeConfirmConflictItem(v7);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
