/*
 * XREFs of ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180328FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18003DB5C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004D4AC (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180091A38 (SHGetUIObjectFromFullPIDL.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     SHSimulateDropOnClsid @ 0x1801F91C0 (SHSimulateDropOnClsid.c)
 *     SHTrackPopupMenu @ 0x1801F93B4 (SHTrackPopupMenu.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1803291F0 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18032928C (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x18032976C (-_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z.c)
 */

__int64 __fastcall CExeDropTarget::Drop(
        CExeDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  bool v6; // zf
  LONG x; // ebx
  HMENU v10; // r15
  IUnknown *v11; // rcx
  __int64 v12; // rdx
  int v13; // ebx
  int AppDropTarget; // eax
  IUnknown *v15; // rcx
  __int64 v16; // r8
  CExeDropTarget *v17; // rcx
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v23; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v24; // [rsp+70h] [rbp-90h] BYREF

  v5 = 0;
  v6 = (*((_BYTE *)this + 40) & 1) == 0;
  x = a4.x;
  ppvOut = (void *)a4;
  v20 = 0;
  if ( v6 )
  {
    v10 = SHLoadPopupMenu(g_hinst, 0xD0u);
    if ( v10 )
    {
      v11 = (IUnknown *)*((_QWORD *)this + 3);
      phwnd = 0LL;
      IUnknown_GetWindow(v11, &phwnd);
      v13 = SHTrackPopupMenu(v10, v12, x, SHIDWORD(ppvOut), v19, phwnd);
      DestroyMenu(v10);
      if ( v13 != 1 )
        *a5 = 0;
    }
  }
  if ( *a5 )
  {
    AppDropTarget = GetAppDropTarget((const unsigned __int16 *)this + 22, &v23);
    v15 = (IUnknown *)*((_QWORD *)this + 3);
    if ( AppDropTarget )
    {
      if ( (int)SHSimulateDropOnClsid(&v23, 2u, *((struct IUnknown **)this + 3), a2) >= 0 )
        v5 = 1;
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v15,
             (const GUID *const)&SID_ContextMenuForDropInvoke,
             &GUID_000214e4_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        memset_0(&v24.ftCreationTime, 0, 0x24CuLL);
        v24.dwFileAttributes = 0;
        if ( (int)SHSimpleIDListFromFindDataAndFlags((const WCHAR *)this + 22, &v24, v16, (LPITEMIDLIST *)&phwnd) >= 0 )
        {
          SHGetUIObjectFromFullPIDL(
            (LPCITEMIDLIST)phwnd,
            0LL,
            (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
            &ppvOut);
          CoTaskMemFree(phwnd);
        }
      }
      if ( ppvOut )
      {
        phwnd = 0LL;
        if ( CExeDropTarget::_GetParameters(this, a2, (unsigned __int16 **)&phwnd, (unsigned __int16 *)&v24, v19, &v20) )
          CExeDropTarget::_InvokeContextMenu(
            v17,
            (struct IContextMenu *)ppvOut,
            (const unsigned __int16 *)phwnd,
            (const unsigned __int16 *)&v24);
        CoTaskMemFree(phwnd);
        v5 = v20;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    }
    *a5 = v5;
  }
  SafeRelease<IItemCollection>((__int64 *)this + 71);
  return 0LL;
}
