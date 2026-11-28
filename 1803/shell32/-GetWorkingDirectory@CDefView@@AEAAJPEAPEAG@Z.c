/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18017F368
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180190D04 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180190ED4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, char **a2)
{
  __int64 v4; // rdx
  IUnknown **v5; // rcx
  int v6; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned __int16 *v9; // rax
  void *v10; // rcx
  IUnknown **v11; // rcx
  struct IUnknownVtbl *v12; // rax
  int v13; // eax
  unsigned __int64 v14; // r9
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-E0h]
  struct _GUID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v19; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a2 = 0LL;
  *(_QWORD *)&pv.Data1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pv,
    0LL);
  v5 = (IUnknown **)*((_QWORD *)this + 105);
  v6 = -2147467263;
  if ( v5 )
  {
    lpVtbl = (*v5)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v5, 0x6Du, 0LL, &pv);
    else
      v8 = ((__int64 (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v5, 109LL, 0LL, &pv);
  }
  else
  {
    v8 = -2147467263;
  }
  if ( v8 < 0 )
  {
    v11 = (IUnknown **)*((_QWORD *)this + 105);
    if ( v11 )
    {
      v12 = (*v11)[3].lpVtbl;
      if ( v12 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        v13 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x21u, (_QWORD *)0x104, &v19);
      else
        v13 = ((__int64 (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))v12)(v11, 33LL, 260LL, &v19);
      v6 = v13;
    }
    if ( v6 >= 0 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)&v19.Data1 + v14) );
      v15 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v11, v4, (const WCHAR *)&v19, v14, v17, a2);
      v6 = v15;
      if ( v15 >= 0 )
      {
        v10 = *(void **)&pv.Data1;
        goto LABEL_20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x908,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v15);
    }
    v10 = *(void **)&pv.Data1;
    goto LABEL_21;
  }
  v9 = *(unsigned __int16 **)&pv.Data1;
  v10 = 0LL;
  *(_QWORD *)&pv.Data1 = 0LL;
  *a2 = (char *)v9;
LABEL_20:
  v6 = 0;
LABEL_21:
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v6;
}
