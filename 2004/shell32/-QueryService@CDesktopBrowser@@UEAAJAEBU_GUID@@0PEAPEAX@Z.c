/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180072D30
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180097F5C (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // r9
  int result; // eax
  _QWORD *v21; // r10
  _QWORD *i; // r8
  __int64 v23; // rcx
  char *v24; // rbx
  __int64 (__fastcall ***v25)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
  if ( !v6 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v7 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v8 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
  if ( !v9 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopWindow.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopWindow.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
  if ( !v10 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
  if ( !v11 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
  if ( !v12 )
    goto ?Cancel@CDatabase@@QEAAXXZ;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
  if ( !v13 )
    goto ?Cancel@CDatabase@@QEAAXXZ;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
  if ( !v14 )
    goto ?Cancel@CDatabase@@QEAAXXZ;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
  if ( !v15 )
  {
?Cancel@CDatabase@@QEAAXXZ:
    v25 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 18);
    return (**v25)(v25, a3, a4);
  }
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
  if ( !v16 )
  {
    v24 = (char *)this + 152;
    if ( !*((_QWORD *)this + 19) )
    {
      result = CWaitCursorManager::CreateInstance((const struct _GUID *)this, (void **)this + 19);
      if ( result < 0 )
        return result;
    }
    v25 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v24;
    return (**v25)(v25, a3, a4);
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( !v17 )
    return QISearch((char *)this - 16, &stru_180597FB0, a3, a4);
  v18 = *((_QWORD *)this + 10);
  v19 = 0LL;
  result = -2147467263;
  if ( v18 )
  {
    v21 = (_QWORD *)*((_QWORD *)this + 9);
    for ( i = v21 + 1; ; i += 4 )
    {
      v23 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v23 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v23 )
        break;
      ++v19;
      v21 += 4;
      if ( v19 >= v18 )
        return result;
    }
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v21
                                                                                                  + 24LL))(
             *v21,
             a2,
             a3,
             a4);
  }
  return result;
}
