/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800767C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8134 (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014DFEC (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

int __fastcall CDesktopBrowser::QueryService(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int result; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  char *v18; // rbx
  __int64 (__fastcall ***v19)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v20; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
  if ( !v6 )
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v7 )
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v8 )
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
  if ( !v10 )
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopWindow.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopWindow.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
  if ( !v11 )
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
  if ( !v12 )
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
  if ( !v13 )
    goto LABEL_39;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
  if ( !v14 )
    goto LABEL_39;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
  if ( !v15 )
    goto LABEL_39;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
  if ( !v16 )
  {
LABEL_39:
    v19 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 18);
    return (**v19)(v19, a3, a4);
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
  if ( v17 )
  {
    v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
      v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
    if ( v20 )
      return CProfferService::QueryService((CDesktopBrowser *)((char *)this + 64), a2, a3, a4);
    return QISearch((char *)this - 16, &stru_1804F2600, a3, a4);
  }
  v18 = (char *)this + 152;
  if ( *((_QWORD *)this + 19)
    || (result = CWaitCursorManager::CreateInstance((const struct _GUID *)this, (void **)this + 19), result >= 0) )
  {
    v19 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v18;
    return (**v19)(v19, a3, a4);
  }
  return result;
}
