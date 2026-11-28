/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801FB67C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801F6F50 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801F7E6C (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801FCBD8 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180024F40 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801E90E0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1801FEBCC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_InvokeContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        struct _CMINVOKECOMMANDINFOEX *a3)
{
  int WorkingDirectory; // eax
  WCHAR *v7; // rbx
  unsigned __int64 v8; // rax
  DWORD fMask; // eax
  DWORD MessagePos; // eax
  int v11; // esi
  PCWSTR pwszSrc[2]; // [rsp+20h] [rbp-158h] BYREF
  CHAR pszDst[272]; // [rsp+30h] [rbp-148h] BYREF

  pwszSrc[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pwszSrc,
    0LL);
  WorkingDirectory = CDefView::GetWorkingDirectory(this, (char **)pwszSrc);
  v7 = (WCHAR *)pwszSrc[0];
  if ( WorkingDirectory >= 0 )
  {
    a3->lpDirectoryW = pwszSrc[0];
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 < 0x104 )
    {
      SHUnicodeToAnsi(v7, pszDst, 260);
      a3->lpDirectory = pszDst;
    }
    a3->fMask |= 0x4000u;
  }
  fMask = a3->fMask;
  if ( (fMask & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    a3->ptInvoke.x = (__int16)MessagePos;
    a3->ptInvoke.y = SHIWORD(MessagePos);
    fMask = a3->fMask | 0x20000000;
  }
  a3->fMask = fMask | 0x100000;
  CDefView::_OnDelayedSelectionChange((HWND *)this);
  v11 = CDefView::_FireEvent(this, 202, 0LL);
  if ( v11 >= 0 )
    v11 = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
            a2,
            a3);
  CDefView::_ReportDevirtualizationSQMData(this, 1LL);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v11;
}
