/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1801C7760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18009CE94 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHBeginLabelEdit @ 0x1804EB838 (SHBeginLabelEdit.c)
 */

__int64 __fastcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  BOOL v9; // ebx
  const ITEMIDLIST *v10; // rax
  int v11; // eax
  int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  v3 = *(_QWORD *)a2;
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v3 + 72))(
         a2,
         &IHID_RealizeAndGetChildID,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v14);
  if ( v6 >= 0 )
  {
    v13 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    v8 = *((_QWORD *)this + 64);
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 24LL))(v8, 13LL, v7, &v13);
    v9 = (int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 122)) >= 0;
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    v6 = SHBeginLabelEdit(*((IShellFolder **)this + 26), v10, a3, v9);
    if ( v6 )
    {
      MessageBeep(0);
      v6 = -2147467259;
    }
    else
    {
      v11 = *((_DWORD *)this + 118);
      if ( (v11 & 0x80000) != 0 )
      {
        v11 |= 0x100000u;
        *((_DWORD *)this + 118) = v11;
      }
      *((_DWORD *)this + 118) = v11 | 0x20;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return (unsigned int)v6;
}
