/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803A45E4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18008046C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007F87C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080DBC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator() @ 0x18039A88C (_lambda_6727d2d3f5b7f6aaf89741f3955cee17_--operator().c)
 */

__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  unsigned int v4; // esi
  __int64 v6; // rbx
  bool v7; // dl
  int v8; // eax
  __int64 v9; // rcx
  LPWSTR pszText; // r8
  CListViewHost *v12; // [rsp+30h] [rbp-50h] BYREF
  int v13[2]; // [rsp+38h] [rbp-48h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch]
  unsigned int v15[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v16; // [rsp+50h] [rbp-30h]
  const char *v17; // [rsp+58h] [rbp-28h]
  __int16 v18; // [rsp+60h] [rbp-20h]
  struct IListControlHost *v19; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v20; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  iItem = a2->item.iItem;
  v4 = 0;
  v20 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, iItem, &v20) >= 0 )
  {
    v6 = *((_QWORD *)this + 106);
    IUnknown_Set((IUnknown **)(v6 + 48), 0LL);
    *(_DWORD *)(v6 + 56) = -1;
    v19 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v19) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v19 + 224LL))(v19);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v19 + 104LL))(
             v19,
             v20,
             a2->item.pszText,
             0LL) < 0 )
      {
        v9 = *((_QWORD *)this + 108);
        pszText = a2->item.pszText;
        LODWORD(v12) = a2->item.iItem;
        HIDWORD(v12) = a2->item.iGroup;
        (*(void (__fastcall **)(__int64, CListViewHost *, LPWSTR, _QWORD))(*(_QWORD *)v9 + 440LL))(
          v9,
          v12,
          pszText,
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*((HWND *)this + 102));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          *(_QWORD *)v15 = retaddr;
          v16 = "shell\\shell32\\listviewhost.cpp";
          v17 = "EndLabelEdit";
          v18 = 2532;
          v12 = this;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13, v7);
          v8 = lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator()(&v12);
          if ( v8 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v8,
              (__int64)v13,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v15);
          if ( *(_QWORD *)v13 )
            *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v20);
  return v4;
}
