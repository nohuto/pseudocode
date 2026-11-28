/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800218C0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x18002AF10 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x18020DC08 (CDefFolderMenu_Create2Ex.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        void **ppv)
{
  __int64 v6; // rax
  HRESULT v7; // ebx
  __int64 v8; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IShellFolder **); // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-48h] BYREF

  *ppv = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v8 )
      return (unsigned int)CDefFolderMenu_Create2Ex(
                             *(_QWORD *)(this + 64),
                             (int)a2,
                             0,
                             0,
                             this & -(__int64)(this != 40),
                             0LL,
                             0,
                             0LL,
                             ppv);
  }
  else
  {
    memset_0(&pcsfv, 0, sizeof(pcsfv));
    v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16);
    pcsfv.cbSize = 32;
    v7 = (**v10)(v10, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( v7 >= 0 )
    {
      v7 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v7;
}
