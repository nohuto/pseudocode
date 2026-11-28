/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x180182C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180099870 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHBeginLabelEdit @ 0x180476EA0 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rax
  IUnknown **v8; // rcx
  _QWORD *v9; // r8
  struct IUnknownVtbl *lpVtbl; // rax
  BOOL v11; // ebx
  const ITEMIDLIST *v12; // rax
  int v13; // eax
  struct _GUID v15; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(_QWORD *)a2;
  *(_QWORD *)v15.Data4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, unsigned __int8 *))(v3 + 72))(
         a2,
         &IHID_RealizeAndGetChildID,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         v15.Data4);
  if ( v6 >= 0 )
  {
    v15.Data1 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v15.Data4 + 24LL))(*(_QWORD *)v15.Data4);
    v8 = (IUnknown **)*((_QWORD *)this + 64);
    v9 = (_QWORD *)v7;
    if ( v8 )
    {
      lpVtbl = (*v8)[3].lpVtbl;
      if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v8, 0xDu, v9, &v15);
      else
        ((void (__fastcall *)(IUnknown **, __int64, _QWORD *, struct _GUID *))lpVtbl)(v8, 13LL, v9, &v15);
    }
    v11 = (int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 122)) >= 0;
    v12 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v15.Data4 + 24LL))(*(_QWORD *)v15.Data4);
    v6 = SHBeginLabelEdit(*((IShellFolder **)this + 26), v12, a3, v11);
    if ( v6 )
    {
      MessageBeep(0);
      v6 = -2147467259;
    }
    else
    {
      v13 = *((_DWORD *)this + 118);
      if ( (v13 & 0x80000) != 0 )
      {
        v13 |= 0x100000u;
        *((_DWORD *)this + 118) = v13;
      }
      *((_DWORD *)this + 118) = v13 | 0x20;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v15.Data4);
  return (unsigned int)v6;
}
