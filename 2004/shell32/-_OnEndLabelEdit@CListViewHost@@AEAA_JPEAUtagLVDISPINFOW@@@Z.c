/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A910C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800C7590 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18042ABF8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  int updated; // eax
  int v7; // ebx
  __int64 v8; // rdx
  int v10[3]; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+3Ch] [rbp-44h]
  unsigned int v12[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v13; // [rsp+48h] [rbp-38h]
  const char *v14; // [rsp+50h] [rbp-30h]
  __int16 v15; // [rsp+58h] [rbp-28h]
  struct IListControlHost *v16; // [rsp+60h] [rbp-20h] BYREF
  struct IItem *v17; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0;
  v17 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v17) >= 0 )
  {
    v5 = *((_QWORD *)this + 108);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    v16 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v16) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v16 + 224LL))(v16);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v16 + 104LL))(
             v16,
             v17,
             a2->item.pszText,
             0LL) < 0 )
      {
        v4 = 0;
        v10[0] = a2->item.iItem;
        v10[1] = a2->item.iGroup;
        (*(void (__fastcall **)(_QWORD, _QWORD, LPWSTR, _QWORD))(**((_QWORD **)this + 110) + 440LL))(
          *((_QWORD *)this + 110),
          *(_QWORD *)v10,
          a2->item.pszText,
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*((HWND *)this + 104));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          *(_QWORD *)v12 = retaddr;
          v13 = "shell\\shell32\\listviewhost.cpp";
          v14 = "EndLabelEdit";
          v15 = 2535;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
          updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)this + 216));
          v7 = updated;
          if ( updated >= 0 )
          {
            updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)this + 216), 0LL);
            v7 = updated;
            if ( updated >= 0 )
            {
              if ( (*((_BYTE *)this + 1000) & 1) != 0
                || (updated = CListViewHost::ClearDesktopSorting(this), v7 = updated, updated >= 0) )
              {
                v7 = 0;
                goto LABEL_14;
              }
              v8 = 2546LL;
            }
            else
            {
              v8 = 2538LL;
            }
          }
          else
          {
            v8 = 2537LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v8,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)updated);
LABEL_14:
          if ( v7 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v7,
              (__int64)v10,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v12);
          if ( *(_QWORD *)v10 )
            *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return v4;
}
