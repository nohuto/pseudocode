/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040F19C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800792A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180078EE8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_66d6a5f0d94b298a6a25ce686f22c85d_::operator() @ 0x180408794 (_lambda_66d6a5f0d94b298a6a25ce686f22c85d_--operator().c)
 */

__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int iItem; // edx
  unsigned int v4; // esi
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  LPWSTR pszText; // r8
  CListViewHost *v11; // [rsp+30h] [rbp-50h] BYREF
  int v12[2]; // [rsp+38h] [rbp-48h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch]
  unsigned int v14[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v15; // [rsp+50h] [rbp-30h]
  const char *v16; // [rsp+58h] [rbp-28h]
  __int16 v17; // [rsp+60h] [rbp-20h]
  struct IListControlHost *v18; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v19; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  iItem = a2->item.iItem;
  v4 = 0;
  v19 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, iItem, &v19) >= 0 )
  {
    v6 = *((_QWORD *)this + 106);
    IUnknown_Set((IUnknown **)(v6 + 48), 0LL);
    *(_DWORD *)(v6 + 56) = -1;
    v18 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v18) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v18 + 224LL))(v18);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v18 + 104LL))(
             v18,
             v19,
             a2->item.pszText,
             0LL) < 0 )
      {
        v8 = *((_QWORD *)this + 108);
        pszText = a2->item.pszText;
        LODWORD(v11) = a2->item.iItem;
        HIDWORD(v11) = a2->item.iGroup;
        (*(void (__fastcall **)(__int64, CListViewHost *, LPWSTR, _QWORD))(*(_QWORD *)v8 + 440LL))(
          v8,
          v11,
          pszText,
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*((HWND *)this + 102));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          *(_QWORD *)v14 = retaddr;
          v15 = "shell\\shell32\\listviewhost.cpp";
          v16 = "EndLabelEdit";
          v17 = 2533;
          v11 = this;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
          v7 = lambda_66d6a5f0d94b298a6a25ce686f22c85d_::operator()(&v11);
          if ( v7 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v7,
              (__int64)v12,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v14);
          if ( *(_QWORD *)v12 )
            *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
  return v4;
}
